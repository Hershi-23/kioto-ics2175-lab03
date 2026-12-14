/* Name: IRUNGU ROBIN GITAU
 * Reg:  ENB/211/0139/25
 * File: src/functions.c
 */

#include <stdio.h>

#if defined(__has_include)
#  if __has_include("../include/functions.h")
#    include "../include/functions.h"
#  elif __has_include("functions.h")
#    include "functions.h"
#  else
double plot_area(double length, double width);
double tank_volume(double radius, double height);
double average3(double first, double second, double third);
int clamp_pct(int value);
long factorial(int n);
int next_ticket(void);
double season_fee(double hectares);
void print_stars(int count);
#  endif
#else
#  include "../include/functions.h"
#endif

/* Fallback constants for standalone builds */
#ifndef KIOTO_PI
#define KIOTO_PI 3.14159265358979323846
#endif

#ifndef TICKET_START
#define TICKET_START 910
#endif

#ifndef TICKET_STEP
#define TICKET_STEP 8
#endif

#ifndef FEE_BASE
#define FEE_BASE 1800
#endif

#ifndef FEE_HA
#define FEE_HA 200
#endif

double plot_area(double length, double width)
{
    if (length < 0.0 || width < 0.0) {
        return 0.0;
    }
    return length * width;
}

double tank_volume(double radius, double height)
{
    if (radius < 0.0 || height < 0.0) {
        return 0.0;
    }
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

/* Preserve ticket sequence across calls with static storage */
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
    if (hectares < 0.0) {
        hectares = 0.0;
    }
    return (double)FEE_BASE + (hectares * (double)FEE_HA);
}

void print_stars(int count)
{
    for (int idx = 0; idx < count; idx++) {
        putchar('*');
    }
    putchar('\n');
}
