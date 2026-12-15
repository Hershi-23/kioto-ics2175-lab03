/* Name: IRUNGU ROBIN GITAU
- Reg:  ENB/211/0139/25
- File: src/w6_expressions.c
 */

#include <stdio.h>

/* Personal constants from MY_TASKS.md */
#define SEED_PRICE  67
#define FERT_PRICE  1400
#define LABOUR_RATE 31.0
#define PACK_KG     17

int main(void)
{
    int seeds_kg;         /* Weight of seeds in kilograms */
    int fert_bags;        /* Number of fertilizer bags */
    double labour_hours;  /* Hours of labour worked */

    /* Ensure three values are parsed and none are negative */
    if (scanf("%d %d %lf", &seeds_kg, &fert_bags, &labour_hours) != 3 ||
        seeds_kg < 0 || fert_bags < 0 || labour_hours < 0.0) {
        /* Report invalid input and exit with non-zero status */
        printf("Error: invalid input\n");
        return 1;
    }

    /* Compute individual item costs using double precision */
    double seed_cost   = (double)seeds_kg * (double)SEED_PRICE;
    double fert_cost   = (double)fert_bags * (double)FERT_PRICE;
    double labour_cost = labour_hours * LABOUR_RATE;

    /* Accumulate subtotal step-by-step using compound addition */
    double subtotal = 0.0;
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    /* Apply 16% VAT to compute tax and final total */
    double vat   = subtotal * 0.16;
    double total = subtotal + vat;

    /* Determine full seed packs and remaining loose kilograms */
    int packs    = seeds_kg / PACK_KG;
    int spare_kg = seeds_kg % PACK_KG;

    /* Print formatted cost breakdown and seed pack counts */
    printf("Seed_cost: %.2f\n", seed_cost);
    printf("Fert_cost: %.2f\n", fert_cost);
    printf("Labour_cost: %.2f\n", labour_cost);
    printf("Subtotal: %.2f\n", subtotal);
    printf("VAT: %.2f\n", vat);
    printf("Total: %.2f\n", total);
    printf("Packs: %d\n", packs);
    printf("Spare_kg: %d\n", spare_kg);

    return 0;
}
