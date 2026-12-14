/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: irungu robin gitau
 * Reg: ENB/211/0139/25
 */
#include <stdio.h>
#include "../include/functions.h"

const int TICKET_START = 910;
const int TICKET_STEP = 8;
const double FEE_BASE = 1800.0;
const double FEE_HA = 200.0;

double plot_area(double length, double width)
{
    return length * width;
}

double tank_volume(double radius, double height)
{
    return KIOTO_PI * radius * radius * height * 1000.0;
}

double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}

int clamp_pct(int value)
{
    if (value < 0) {
        return 0;
    }
    if (value > 100) {
        return 100;
    }
    return value;
}

long factorial(int n)
{
    if (n < 0) {
        return -1L;
    }
    if (n <= 1) {
        return 1L;
    }
    return (long)n * factorial(n - 1);
}

int next_ticket(void)
{
    static int initialized = 0;
    static int current = 0;

    if (!initialized) {
        current = TICKET_START;
        initialized = 1;
        return current;
    }

    current += TICKET_STEP;
    return current;
}

double season_fee(double hectares)
{
    return FEE_BASE + FEE_HA * hectares;
}

void print_stars(int count)
{
    for (int i = 0; i < count; i++) {
        putchar('*');
    }
    putchar('\n');
}
