/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: irungu robin gitau
 * Reg: ENB/211/0139/25
 */
#include <math.h>
#include <stdio.h>

/* Personal plot size in hectares (verify against MY_TASKS.md) */
const double PLOT_HA = 4.6;

int main(void)
{
    double mm = 0.0;

    /* Read rainfall in mm and reject non-numeric, non-finite, or negative values */
    if (scanf("%lf", &mm) != 1 || !isfinite(mm) || mm < 0.0) {
        /* Print required error message and exit with a non-zero status on invalid input */
        printf("Error: invalid input\n");
        return 1;
    }

    /* Convert rainfall (mm) over PLOT_HA hectares to cubic metres, litres, and inches */
    double volume_m3 = mm * PLOT_HA * 10.0;
    double litres    = volume_m3 * 1000.0;
    double inches    = mm / 25.4;

    /* Print each calculated result formatted to two decimal places */
    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres:    %.2f\n", litres);
    printf("Inches:    %.2f\n", inches);

    return 0;
}
