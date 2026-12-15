/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: irungu robin gitau
 * Reg: ENB/211/0139/25
 */
#include <stdio.h>

/* Personal bag weight constant from MY_TASKS.md (verify value before submission) */
const int BAG_KG = 25;

int main(void)
{
    int total_kg = 0;      /* Total weight of harvested crop in kilograms */
    int bag_count = 0;     /* Number of bags used for average/remainder calculation */
    char crop_code = '\0'; /* Single character representing the crop code */

    /* Read three inputs; leading space before %c skips leftover whitespace/newlines */
    if (scanf("%d %d %c", &total_kg, &bag_count, &crop_code) != 3 ||
        total_kg < 0 || bag_count <= 0) {
        /* Reject invalid counts or non-negative/positive constraint violations */
        printf("Error: invalid input\n");
        return 1;
    }

    /* Compute integer average, real average via explicit cast, and remainder */
    int average_int     = total_kg / bag_count;
    double average_real = (double)total_kg / bag_count;
    int remainder       = total_kg % bag_count;

    /* Round up integer division to find full bags of BAG_KG needed for total_kg */
    int bags_needed     = (total_kg + BAG_KG - 1) / BAG_KG;

    /* Print each required metric on its own line */
    printf("Average_int: %d\n", average_int);
    printf("Average_real: %.2f\n", average_real);
    printf("Remainder: %d\n", remainder);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", (int)crop_code);
    printf("Next: %c\n", crop_code + 1);

    return 0;
}
