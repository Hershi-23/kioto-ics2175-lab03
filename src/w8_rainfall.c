/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: irungu robin gitau
 * Reg: ENB/211/0139/25
 */
#include <stdio.h>

/* Read daily rainfall values (double) until SENTINEL is encountered.
 * Valid values satisfy 0.0 <= value <= CAP_MM; other values are skipped.
 * Any input after SENTINEL is ignored. */

int main(void)
{
    /* Personal sentinel and rainfall thresholds from MY_TASKS.md */
    const double SENTINEL = -9.0;
    const double CAP_MM   = 120.0;
    const double WET_MM   = 5.0;

    double value        = 0.0; /* Current daily rainfall reading */
    int valid_days      = 0;   /* Count of readings within [0.0, CAP_MM] */
    int skipped_days    = 0;   /* Count of non-sentinel readings outside valid range */
    int wet_days        = 0;   /* Count of valid readings meeting or exceeding WET_MM */
    double total        = 0.0; /* Cumulative rainfall across valid days */
    double max_rain     = 0.0; /* Highest valid rainfall seen so far */
    int has_max         = 0;   /* Flag indicating whether max_rain has been initialized */

    /* Read rainfall values until EOF or the sentinel value */
    while (scanf("%lf", &value) == 1) {
        /* Stop immediately when the sentinel value is read */
        if (value == SENTINEL) {
            break;
        }

        /* Process valid rainfall values; otherwise increment skipped counter */
        if (value >= 0.0 && value <= CAP_MM) {
            valid_days++;
            total += value;

            /* Update maximum rainfall on first valid day or when a higher value arrives */
            if (!has_max || value > max_rain) {
                max_rain = value;
                has_max = 1;
            }

            /* Count valid days that qualify as wet */
            if (value >= WET_MM) {
                wet_days++;
            }
        } else {
            skipped_days++;
        }
    }

    /* Safely compute average and maximum, defaulting to 0.0 when no valid days exist */
    double average    = (valid_days > 0) ? (total / valid_days) : 0.0;
    double max_output = (valid_days > 0) ? max_rain : 0.0;

    /* Print summary statistics */
    printf("Days: %d      Skipped: %d\n", valid_days, skipped_days);
    printf("Total: %.2f / Average: %.2f / Max: %.2f\n", total, average, max_output);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
