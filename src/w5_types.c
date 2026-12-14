/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: <YOUR FULL NAME>
 * Reg: <YOUR REGISTRATION NUMBER>
 */
#include <stdio.h>

/* Input (one per line): total_kg (int), bag_count (int), crop_code (char).
 * Valid when total_kg >= 0 and bag_count > 0, otherwise print
 *   Error: invalid input
 * and print nothing else.  Valid output, one per line:
 *   Average_int:  total_kg / bag_count            (integer division)
 *   Average_real: same, using a (double) cast, 2 decimals
 *   Remainder:    total_kg % bag_count
 *   Bags_needed:  bags of BAG_KG needed, rounded UP (your personal BAG_KG)
 *   Ascii:        numeric code of crop_code
 *   Next:         the character after crop_code */
#include <stdio.h>

/* Personal constant from MY_TASKS.md */

int main(void)
{
    const int BAG_KG = 25;
    int total_kg;
    int bag_count;
    char crop_code;

    /* Read total_kg, bag_count, and crop_code (space before %c skips newline) */
    if (scanf("%d %d %c", &total_kg, &bag_count, &crop_code) != 3 ||
        total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    int average_int   = total_kg / bag_count;
    double average_real = (double)total_kg / bag_count;
    int remainder     = total_kg % bag_count;
    int bags_needed   = (total_kg + BAG_KG - 1) / BAG_KG; /* integer ceiling division */

    printf("Average_int: %d\n", average_int);
    printf("Average_real: %.2f\n", average_real);
    printf("Remainder: %d\n", remainder);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", (int)crop_code);
    printf("Next: %c\n", crop_code + 1);

    return 0;
}
