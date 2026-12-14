/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: irungu robin gitau
 * Reg: ENB/211/0139/25
 */
#include <stdio.h>

/* Input (one per line): moisture percent (int), temperature in C (int).
 * Outside 0..100 print "Error: out of range" and nothing else.
 * Otherwise print
 *   Class:    Dry      if moisture <  T_DRY
 *             Low      if moisture <  T_LOW
 *             Adequate if moisture <  T_ADEQ
 *             Wet      otherwise
 *   Irrigate: Yes if Dry, or Low AND temperature >= TEMP_MIN; otherwise No */
#include <stdio.h>

int main(void) {
    const int T_DRY = 25;
    const int T_LOW = 38;
    const int T_ADEQ = 58;
    const int TEMP_MIN = 29;

    int moisture = 0;
    int temp_c = 0;

    if (scanf("%d", &moisture) != 1 || scanf("%d", &temp_c) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 1;
    }

    const char *moisture_class = NULL;
    if (moisture < T_DRY) {
        moisture_class = "Dry";
    } else if (moisture < T_LOW) {
        moisture_class = "Low";
    } else if (moisture < T_ADEQ) {
        moisture_class = "Adequate";
    } else {
        moisture_class = "Wet";
    }

    int irrigate = (moisture < T_DRY) || (moisture < T_LOW && temp_c >= TEMP_MIN);

    printf("Class:    %s\n", moisture_class);
    printf("Irrigate: %s\n", irrigate ? "Yes" : "No");

    return 0;
}
