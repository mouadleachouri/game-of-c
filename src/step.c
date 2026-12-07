#include "../include/utils.h"

int
live_neighbours(int n, int m, int **grid, int i, int j)
{
    int prev_i = (n + i - 1)%n, curr_i = i, next_i = (i + 1)%n;
    int prev_j = (m + j - 1)%m, curr_j = j, next_j = (j + 1)%m;

    return  grid[prev_i][prev_j] + grid[curr_i][prev_j] + grid[next_i][prev_j] + 
            grid[prev_i][curr_j] + grid[next_i][curr_j] + 
            grid[prev_i][next_j] + grid[curr_i][next_j] + grid[next_i][next_j];
}

/* perform one simulation step, return the result */
int**
step(int n, int m, int **grid)
{
    int **next_grid = copy_grid(n, m, grid);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            int num_live_neighbours = live_neighbours(n, m, grid, i, j);
            if (grid[i][j] == 1) {
                if (num_live_neighbours < 2 || num_live_neighbours > 3)
                    next_grid[i][j] = 0;  /* underpopulation / overpopulation */
            } else if (num_live_neighbours == 3)
                next_grid[i][j] = 1;  /* reproduction */
        }
    }

    return next_grid;
}
