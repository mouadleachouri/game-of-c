# game-of-c

Conway's Game of Life in C, drawn in the terminal.

The grid is 27 x 68 cells and wraps around at the edges (a torus), so a pattern that leaves on one side comes back on the other. The program starts from a glider, prints one generation every 250 ms and stops after 1,000 generations.

## Build and run

```sh
mkdir -p build bin
make
./bin/main
```

`make clean` removes the build output.

## Code

- `src/step.c` computes the next generation (birth on 3 neighbours, survival on 2 or 3)
- `src/show_grid.c` prints the grid with `■` for live cells and `□` for dead ones
- `src/fill_grid.c` places the starting cells
- `src/main.c` sets the grid size, the starting pattern and the loop

To try another pattern, edit the `live` coordinates in `src/main.c`.
