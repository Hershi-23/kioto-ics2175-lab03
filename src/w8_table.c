/* Name: IRUNGU ROBIN GITAU
- Reg:  ENB/211/0139/25
- File: src/w8_table.c
 */

#include <stdio.h>

/* Default grid dimension from MY_TASKS.md */
#define GRID_K 5

int main(void)
{
    int size = GRID_K; /* Number of rows and columns in the generated table */

    /* Read requested dimension; fall back to GRID_K if input fails or is not positive */
    if (scanf("%d", &size) != 1 || size <= 0) {
        size = GRID_K;
    }

    /* Outer loop advances through each row of the table */
    for (int row_idx = 1; row_idx <= size; row_idx++) {
        /* Inner loop prints each column entry on the current row */
        for (int col_idx = 1; col_idx <= size; col_idx++) {
            printf("%4d", row_idx * col_idx);
        }
        /* End the current row before starting the next */
        printf("\n");
    }

    return 0;
}
