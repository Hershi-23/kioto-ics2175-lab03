/* Name: IRUNGU ROBIN GITAU
- Reg:  ENB/211/0139/25
- File: src/w7_moisture.c
 */

#include <stdio.h>

/* Moisture and temperature thresholds from MY_TASKS.md */
#define T_DRY    25
#define T_LOW    38
#define T_ADEQ   58
#define TEMP_MIN 29

int main(void)
{
    double moisture; /* Soil moisture percentage (expected range: 0.0 to 100.0) */
    double temp_c;   /* Measured temperature in degrees Celsius */

    /* Read both inputs and verify moisture lies within valid percentage bounds */
    if (scanf("%lf %lf", &moisture, &temp_c) != 2 ||
        moisture < 0.0 || moisture > 100.0) {
        /* Report invalid input and exit with non-zero status */
        printf("Error: invalid input\n");
        return 1;
    }

    /* Default to "Wet" and step upward through moisture thresholds */
    const char *status = "Wet";
    if (moisture < (double)T_DRY) {
        status = "Dry";      /* Below T_DRY threshold */
    } else if (moisture < (double)T_LOW) {
        status = "Low";      /* Between T_DRY and T_LOW */
    } else if (moisture < (double)T_ADEQ) {
        status = "Adequate"; /* Between T_LOW and T_ADEQ */
    }

    /* Check whether temperature meets or exceeds the minimum threshold */
    int warm_enough = (temp_c >= (double)TEMP_MIN);

    /* Print classification and temperature status */
    printf("Class: %s\n", status);
    printf("Temp_ok: %s\n", warm_enough ? "Yes" : "No");

    return 0;
}
