"""Example 3D-printed tray for the wired Swoop MX (replaces the base plate).

Made for episode 3 of the build videos. Outline and hole positions come from the Swoop MX v2.2 KiCad files
(github.com/jimmerricks/swoop, Jim Merricks White, Solderpad Hardware License 2.1).

Stack it is made for (heights from the top of the tray floor):
  7 mm standoffs from the floor to the underside of the switch plate (the same standoffs as the base plate)
  board top about 3.6 mm, switch plate top about 8.6 mm = the top of the tray wall
Openings: USB at the controller end, TRRS on the inner edge, both open at the top so the plugs slide in.
"""
import sys, os
import numpy as np, trimesh
from shapely.geometry import Polygon, Point, box
from shapely.ops import unary_union
from shapely import affinity

FLOOR = 2.4      # floor thickness
WALL = 2.4       # wall thickness
GAP = 0.6        # clearance between board edge and wall
TOP = 8.6        # wall top above the floor (= switch plate top)
SLOT_Z = 2.4     # slots start this far above the floor
USB_W, TRRS_W = 13.0, 9.5


def prism(poly, z0, z1):
    m = trimesh.creation.extrude_polygon(poly, z1 - z0)
    m.apply_translation([0, 0, z0])
    return m


def tray(H, P, side):
    h = H[side]
    outline = Polygon(h['outline']).buffer(0)
    outer = outline.buffer(GAP + WALL, join_style=1)
    inner = outline.buffer(GAP, join_style=1)
    body = prism(outer, -FLOOR, TOP)
    cuts = [prism(inner, 0, TOP + 1)]
    # screw holes for the 5 switch-plate standoffs: 2.4 mm through, 4.6 mm x 1.6 mm counterbore from below
    for (x, y), r in P[side]['base_plate']['holes']:
        cuts.append(prism(Point(x, y).buffer(1.2, 48), -FLOOR - 1, 1))
        cuts.append(prism(Point(x, y).buffer(2.3, 48), -FLOOR - 1, -FLOOR + 1.6))
    # pockets for the heads of the 3 cover-standoff screws (they sit under the board)
    for c in h['cover_holes']:
        x, y = c['pos']
        cuts.append(prism(Point(x, y).buffer(2.6, 48), -1.4, 1))
    # USB slot through the wall at the controller end (top edge, y down)
    cx = h['ctrl']['pos'][0]
    ytop = outline.bounds[1]
    cuts.append(prism(box(cx - USB_W / 2, ytop - GAP - WALL - 2, cx + USB_W / 2, ytop + 4), SLOT_Z, TOP + 1))
    # TRRS slot through the inner wall
    jx, jy = h['jack']['mouth']; d = h['jack']['dir']   # dir +1: opening faces +x
    xe = h['bounds'][2] if d > 0 else h['bounds'][0]
    x0, x1 = sorted([jx - 3 * d, xe + d * (GAP + WALL + 2)])
    cuts.append(prism(box(x0, jy - TRRS_W / 2, x1, jy + TRRS_W / 2), SLOT_Z, TOP + 1))
    m = body
    m = trimesh.boolean.difference([m] + cuts, engine='manifold')
    # screen frame is y down; flip to a normal right-handed print frame (y up) so the part isn't mirrored
    m.apply_transform(np.diag([1, -1, 1, 1]));
    m.apply_translation([-m.bounds[0][0], -m.bounds[0][1], -m.bounds[0][2]])
    return m


if __name__ == '__main__':
    sys.path.insert(0, sys.argv[1])          # folder with swoopgeo.py
    import swoopgeo
    H, P = swoopgeo.build()
    out = sys.argv[2]
    for side in ('left', 'right'):
        m = tray(H, P, side)
        p = os.path.join(out, f'swoop-wired-tray-{side}.stl')
        m.export(p)
        print(side, p, 'watertight', m.is_watertight, 'volume cm3', round(m.volume / 1000, 1),
              'size mm', [round(v, 1) for v in m.extents])
