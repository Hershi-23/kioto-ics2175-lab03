/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: <YOUR FULL NAME>
 * Reg: <YOUR REGISTRATION NUMBER>
 */
#include <stdio.h>

/* Read daily rainfall values (double) until you read your personal SENTINEL.
 * A value is VALID when 0 <= value <= CAP_MM. Other values are skipped (not counted).
 * Ignore anything after the sentinel. Print:
 *   Days: valid count      Skipped: skipped count
 *   Total / Average / Max  (2 decimals; 0.00 when there are no valid days)
 *   Wet_days: valid days with value >= WET_MM */
#include <stdio.h>

int main(void) {
    const double SENTINEL = -9.0;
    const double CAP_MM = 120.0;
    const double WET_MM = 5.0;

    double value = 0.0;
    int valid_days = 0;
    int skipped_days = 0;
    int wet_days = 0;
    double total = 0.0;
    double max_rain = 0.0;
    int has_max = 0;

    while (scanf("%lf", &value) == 1) {
        if (value == SENTINEL) {
            break;
        }

        if (value >= 0.0 && value <= CAP_MM) {
            valid_days++;
            total += value;
            if (!has_max || value > max_rain) {
                max_rain = value;
                has_max = 1;
            }
            if (value >= WET_MM) {
                wet_days++;
            }
        } else {
            skipped_days++;
        }
    }

    double average = (valid_days > 0) ? (total / valid_days) : 0.0;
    double max_output = (valid_days > 0) ? max_rain : 0.0;

    printf("Days: %d      Skipped: %d\n", valid_days, skipped_days);
    printf("Total: %.2f / Average: %.2f / Max: %.2f\n", total, average, max_output);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
