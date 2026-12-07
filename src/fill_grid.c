#include "../include/fill_grid.h"
#include "../include/utils.h"

/* return manually filled grid */
void
fill_grid(int **grid, int p, int **live)
{
    for (int i = 0; i < p; i++)
        grid[live[i][0]][live[i][1]] = 1; 
}
