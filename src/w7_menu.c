/*
 * Lab 03 - Week 7: Menu with switch
 * Name:irungu robin gitau
 * Reg:ENB/211/0139/25
 */
#include <stdio.h>

/* Input (one per line): a menu letter (char), then a value (double).
 * Your three personal letters are in MY_TASKS.md. Upper AND lower case work.
 *   letter 1: Celsius -> Fahrenheit   (c * 9 / 5 + 32)
 *   letter 2: millimetres -> inches   (mm / 25.4)
 *   letter 3: hectares -> acres       (ha * 2.47105)
 * Print "Result: <value, 2 decimals>". Any other letter: "Error: invalid choice". */
#include <ctype.h>
#include <stdio.h>

int main(void) {
    char choice = '\0';
    double value = 0.0;

    if (scanf(" %c", &choice) != 1 || scanf("%lf", &value) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    double result = 0.0;
    switch (toupper((unsigned char)choice)) {
        case 'Z':
            result = value * 9.0 / 5.0 + 32.0;
            break;
        case 'D':
            result = value / 25.4;
            break;
        case 'R':
            result = value * 2.47105;
            break;
        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    printf("Result: %.2f\n", result);
    return 0;
}
