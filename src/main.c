#include "../include/show_grid.h"
#include "../include/utils.h"
#include "../include/fill_grid.h"
#include "../include/step.h"
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int
main(void)
{
    int max_iter = 1000;
    int n = 27;
    int m = 68;
    int p = 5;

    int **grid = init_grid(n, m);
    int **live = init_grid(p, 2);

    live[0][0] = 1; live[0][1] = 0;
    live[1][0] = 2; live[1][1] = 1;
    live[2][0] = 2; live[2][1] = 2;
    live[3][0] = 1; live[3][1] = 2;
    live[4][0] = 0; live[4][1] = 2;

    fill_grid(grid, p, live);

    for (int i = 0; i < max_iter; i++) {
        show_grid(n, m, grid);
        spam("+ ", m);
        usleep(250000);
        grid = step(n, m, grid);
    }

    free(grid);
    free(live);

    return 0;
}
