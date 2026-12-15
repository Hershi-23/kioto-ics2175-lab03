/* Name: IRUNGU ROBIN GITAU
- Reg:  ENB/211/0139/25
- File: src/w7_menu.c
 */

#include <stdio.h>

/* Personal menu letters from MY_TASKS.md */
#define MENU_TEMP 'Z'
#define MENU_LEN  'D'
#define MENU_AREA 'R'

int main(void)
{
    char choice;  /* Selected conversion option character */
    double value; /* Input numeric value to convert */

    /* Read menu selection while skipping any leading whitespace/newlines */
    if (scanf(" %c", &choice) != 1) {
        /* Report missing/invalid choice and exit with error status */
        printf("Error: invalid choice\n");
        return 1;
    }

    /* Dispatch conversion based on uppercase or lowercase menu letter */
    switch (choice) {
        case MENU_TEMP:
        case 'z':
            /* Read temperature in Celsius and validate numeric input */
            if (scanf("%lf", &value) != 1) {
                printf("Error: invalid input\n");
                return 1;
            }
            /* Convert Celsius to Fahrenheit */
            printf("Result: %.2f\n", value * 9.0 / 5.0 + 32.0);
            break;

        case MENU_LEN:
        case 'd':
            /* Read length in millimetres and validate numeric input */
            if (scanf("%lf", &value) != 1) {
                printf("Error: invalid input\n");
                return 1;
            }
            /* Convert millimetres to inches */
            printf("Result: %.2f\n", value / 25.4);
            break;

        case MENU_AREA:
        case 'r':
            /* Read area in hectares and validate numeric input */
            if (scanf("%lf", &value) != 1) {
                printf("Error: invalid input\n");
                return 1;
            }
            /* Convert hectares to acres */
            printf("Result: %.2f\n", value * 2.47105);
            break;

        default:
            /* Reject any character outside the supported menu options */
            printf("Error: invalid choice\n");
            return 1;
    }

    return 0;
}
