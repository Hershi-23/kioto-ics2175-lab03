/* Name: IRUNGU ROBIN GITAU
 * Reg:  ENB/211/0139/25
 * File: src/w7_moisture.c
 */

#include <stdio.h>

/* Moisture and temperature thresholds from MY_TASKS.md */
#define T_DRY    25
#define T_LOW    38
#define T_ADEQ   58
#define TEMP_MIN 29

int main(void)
{
    double moisture;
    double temp_c;

    /* Validate range before running classification */
    if (scanf("%lf %lf", &moisture, &temp_c) != 2 ||
        moisture < 0.0 || moisture > 100.0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Classify moisture top-down across thresholds */
    const char *status = "Wet";
    if (moisture < (double)T_DRY) {
        status = "Dry";
    } else if (moisture < (double)T_LOW) {
        status = "Low";
    } else if (moisture < (double)T_ADEQ) {
        status = "Adequate";
    }

    int warm_enough = (temp_c >= (double)TEMP_MIN);

    printf("Class: %s\n", status);
    printf("Temp_ok: %s\n", warm_enough ? "Yes" : "No");

    return 0;
}