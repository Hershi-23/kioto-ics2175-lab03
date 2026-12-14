/* Name: IRUNGU ROBIN GITAU
 * Reg:  ENB/211/0139/25
 * File: src/w8_table.c
 */

#include <stdio.h>

/* Grid dimension constant from MY_TASKS.md */
#define GRID_K 5

int main(void)
{
    int size = GRID_K;

    /* Validate positive grid dimension */
    if (scanf("%d", &size) != 1 || size <= 0) {
        size = GRID_K;
    }

    /* Print nested multiplication/grid table using descriptive indices */
    for (int row_idx = 1; row_idx <= size; row_idx++) {
        for (int col_idx = 1; col_idx <= size; col_idx++) {
            printf("%4d", row_idx * col_idx);
        }
        printf("\n");
    }

    return 0;
}
