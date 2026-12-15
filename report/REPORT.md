# ICS 2175 Lab 03 report

**irungu robin gitau/ ENB/211/0139/25 / Hershi-23:**
**Fork URL:**https://github.com/Hershi-23/kioto-ics2175-lab03
**Pull request URL:**https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/67

1. Objective
The objective of Lab 03 was to practice writing, debugging, tracing, and organizing standard C programs across Weeks 5–9 using personal constants derived from GitHub username (@Hershi-23). Core focus areas included type conversions and arithmetic expressions (w5_conversion, w5_types, w6_expressions), branching and character input (w7_menu, w7_moisture), loops and sentinel/grid processing (w8_rainfall, w8_table), modular multi-file functions with header guards, recursion, and static state (include/functions.h, src/functions.c), and manual code tracing.

2. Environment
Operating System: Windows 11
IDE / Editor: Code::Blocks
Compiler:GNU GCC
Personal Constants (MY_TASKS.md):

PLOT_HA = 4.6, BAG_KG = 25

SEED_PRICE = 67, FERT_PRICE = 1400, LABOUR_RATE = 31.0, PACK_KG = 17

T_DRY = 25, T_LOW = 38, T_ADEQ = 58, TEMP_MIN = 29

Menu letters: Z (C to F), D (mm to in), R (ha to acres)

SENTINEL = -9, CAP_MM = 120, WET_MM = 5, GRID_K = 5

TICKET_START = 910, TICKET_STEP = 8, FEE_BASE = 1800, FEE_HA = 200

3. One Bug I Hit Per Week (5–9)
Week 5 (w5_conversion / w5_types)
What I saw: Conversion or division results came out truncated or lower than expected when combining integer constants/variables with floating-point values.

Why: Integer division or implicit integer promotion truncated fractional parts before assigning to a double.

How I fixed it: Used explicit casts such as (double) and floating-point literals (for example .0) in arithmetic expressions so fractional precision was preserved.

Week 6 (w6_expressions)
What I saw: Either a compiler warning about mixed types or unexpected subtotal accumulation when computing line costs, VAT, packs, and spare kilograms.

Why: Mixing int counts (seeds_kg, fert_bags) with double costs (labour_hours * LABOUR_RATE) and accumulating subtotal required consistent double types while keeping integer / and % strictly on integer seeds_kg and PACK_KG (17).

How I fixed it: Cast integer quantities to double for line cost calculations, accumulated subtotal cleanly with +=, and kept packs = seeds_kg / PACK_KG and spare_kg = seeds_kg % PACK_KG as int.

Week 7 (w7_menu / w7_moisture)
What I saw: Calling scanf("%c", &choice) after a previous input read a leftover newline (\n) instead of the menu letter, or case checks missed lowercase/uppercase letters.

Why: %c does not skip leading whitespace, and comparing raw char directly without normalizing case failed when the user entered lowercase (z, d, r) or uppercase (Z, D, R).

How I fixed it: Used a leading space in scanf(" %c", &choice) to skip whitespace and normalized the character with tolower((unsigned char)choice) before matching against personal menu letters and threshold boundaries.

Week 8 (w8_rainfall / w8_table)
What I saw: A loop either included the sentinel value (-9) in totals/counts or failed to skip/terminate cleanly at the sentinel boundary.

Why: Checking the condition after updating totals or using an off-by-one loop bound allowed sentinel or skipped values to skew results.

How I fixed it: Checked for SENTINEL (-9) immediately on input before processing values, applied CAP_MM (120) and WET_MM (5) rules cleanly, and verified loop bounds for GRID_K (5).

Week 9 (functions.c / functions.h)
What I saw: Compiler errors reporting missing functions.h (No such file or directory) or undeclared KIOTO_PI when compiling src/functions.c.

Why: Compiling from a different working directory or without -Iinclude broke #include "functions.h" / #include "../include/functions.h", and tank_volume referenced KIOTO_PI without a fallback macro definition.

How I fixed it: Added header guards in include/functions.h, guarded the header include in src/functions.c with __has_include fallbacks, defined KIOTO_PI under #ifndef, and passed -Iinclude when compiling with gcc.

4. Two Tracing Questions (By-Hand Walkthrough)
Tracing Question A — Compound Assignment & Modulo (Week 6)
C
int x = 8;
x += 9;
x *= 2;
x -= x % 5;
printf("%d", x);
Step-by-step hand trace:

x = 8 -> x is 8.

x += 9 -> 8 + 9 = 17 -> x is 17.

x *= 2 -> 17 * 2 = 34 -> x is 34.

x % 5 -> 34 divided by 5 is 6 remainder 4, so 34 % 5 = 4.

x -= 4 -> 34 - 4 = 30 -> x is 30.

Result: Prints 30.

Tracing Question B — Precedence, Integer Division, and Remainder (Week 6)
C
int r = 9 + 8 * 7 % 6 - 50 / 7;
printf("%d", r);
Step-by-step hand trace:

* and % have higher precedence than + and - and associate left to right:

8 * 7 = 56

56 % 6: 56 = 6 * 9 + 2, so 56 % 6 = 2.

Integer division 50 / 7: 50 = 7 * 7 + 1, so truncation toward zero gives 7.

Left-to-right + and -:

9 + 2 = 11

11 - 7 = 4.

Result: Prints 4.

5. Reflection
What was hard: Keeping track of personal constants across multiple files, avoiding integer truncation when mixing int and double expressions, handling scanf whitespace and input validation cleanly, and resolving relative include paths (-Iinclude vs. ../include/functions.h) when compiling multi-file C code.

What I would do differently: Check MY_TASKS.md constants before writing each file, compile early with -std=c11 -Wall -Wextra -Iinclude from the project root so warnings and include paths are caught immediately, and write small test cases for boundary values (0, negative inputs, and threshold edges) before submitting a pull request.
