#include "../include/show_grid.h"
#include <stdio.h>

void
show_grid(int n, int m, int **grid)
{
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == 1)
                printf("■ ");
            else
                printf("□ ");
        }
        printf("\n");
    }
}
