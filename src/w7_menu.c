/* Name: IRUNGU ROBIN GITAU
 * Reg:  ENB/211/0139/25
 * File: src/w7_menu.c
 */

#include <stdio.h>

/* Personal menu letters from MY_TASKS.md */
#define MENU_TEMP 'Z'
#define MENU_LEN  'D'
#define MENU_AREA 'R'

int main(void)
{
    char choice;
    double value;

    /* Skip leading whitespace before reading menu choice */
    if (scanf(" %c", &choice) != 1) {
        printf("Error: invalid choice\n");
        return 1;
    }

    /* Match both uppercase and lowercase letters */
    switch (choice) {
        case MENU_TEMP:
        case 'z':
            if (scanf("%lf", &value) != 1) {
                printf("Error: invalid input\n");
                return 1;
            }
            printf("Result: %.2f\n", value * 9.0 / 5.0 + 32.0);
            break;

        case MENU_LEN:
        case 'd':
            if (scanf("%lf", &value) != 1) {
                printf("Error: invalid input\n");
                return 1;
            }
            printf("Result: %.2f\n", value / 25.4);
            break;

        case MENU_AREA:
        case 'r':
            if (scanf("%lf", &value) != 1) {
                printf("Error: invalid input\n");
                return 1;
            }
            printf("Result: %.2f\n", value * 2.47105);
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    return 0;
}