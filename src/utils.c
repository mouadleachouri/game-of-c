#include "../include/utils.h"
#include <stdlib.h>
#include <stdio.h>


int **
init_grid(int n, int m)
{
    int ** grid = (int **) calloc(n, sizeof (int *));
    for (int i = 0; i < n; i++)
        grid[i] = (int *) calloc(m, sizeof (int));
    return grid;
}

int **
copy_grid(int n, int m, int **grid)
{
    int ** new_grid = init_grid(n, m);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++)
            new_grid[i][j] = grid[i][j];
    }
    return new_grid;
}

void
spam(char *s, int n)
{
    int i;
    for (i = 0; i < n; i++)
        printf(s);
    printf("\n");
}
