# Example 3D-printed tray for the wired Swoop

An example tray for the wired Swoop MX, made for episode 3. It replaces the base plate and has walls around the
board, with an opening for the USB cable and an opening for the TRRS jack. Many printable Swoop cases are made for
the wireless version and have no TRRS opening; this one is for the wired build in the video.

- [swoop-wired-tray-left.stl](swoop-wired-tray-left.stl) and [swoop-wired-tray-right.stl](swoop-wired-tray-right.stl)
- Source: [source/tray.py](source/tray.py) (Python with shapely and trimesh). The outline and holes come from the
  Swoop MX v2.2 files by Jim Merricks White (Solderpad Hardware License 2.1).

**Print the two STL files.** `source/tray.py` is for reference only: it needs a helper file (`swoopgeo.py`) that
isn't in this repo, so it won't run on its own.

**This is an untested example.** It was made from the board files, not test-printed. Print one half first and check
the fit before printing the other.

## How it fits

- It uses the same five 7 mm standoffs and M2 screws as the base plate. The screws go up through the floor; the
  holes have a counterbore underneath for the screw heads.
- Floor 2.4 mm, walls 2.4 mm, 0.6 mm gap around the board. The wall top is level with the top of the switch plate.
- The USB and TRRS openings are open at the top, so the plugs slide in from above.
- The cover (circuit board or acrylic) still goes on the 8 mm standoffs over the controller, as in the video.

## Printing

PLA or PETG, 0.2 mm layers, floor down, no supports. Stick the rubber feet under the floor.

## Sound

A printed base sounds deeper and softer than the circuit board base plate. A mix of materials lands in between.
