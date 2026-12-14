/*
 * Lab 03 - Week 8: Nested loops
 * Name: irungu robin gitau
 * Reg:ENB/211/0139/25
 */
#include <stdio.h>

/* Input (one per line): rows, cols. Both must be 1..9, else print
 *   Error: invalid size
 * Otherwise print one line per row:   Row 1: v v v ...
 * where the cell in row r, column c is  r * c + GRID_K  (your personal GRID_K),
 * then a final line   Sum: <total of every cell> */
#include <stdio.h>

int main(void) {
    const int GRID_K = 5;

    int rows = 0;
    int cols = 0;

    if (scanf("%d", &rows) != 1 || scanf("%d", &cols) != 1) {
        printf("Error: invalid size\n");
        return 1;
    }

    if (rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    long long total = 0;

    for (int r = 1; r <= rows; r++) {
        printf("Row %d:", r);
        for (int c = 1; c <= cols; c++) {
            int cell = r * c + GRID_K;
            printf(" %d", cell);
            total += cell;
        }
        printf("\n");
    }

    printf("Sum: %lld\n", total);

    return 0;
}
