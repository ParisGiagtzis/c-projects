# C Projects

Small C programs I am building while studying Electronic Engineering at Hellenic Mediterranean University and working through CS50x.

## Projects

- `components_inventory.c` — struct-based inventory with total value and lowest-stock checks
- `temperatures.c` — 2D array temperature measurements with daily averages and maximum
- `ohm_law_calculator.c` — Ohm's law calculator that finds the unknown voltage, current, or resistance
- `temp_converter.c` — Celsius/Fahrenheit temperature converter with a menu

## Build

```bash
gcc -std=c11 -Wall -Wextra components_inventory.c -o components_inventory
./components_inventory

gcc -std=c11 -Wall -Wextra ohm_law_calculator.c -o ohm_law_calculator
./ohm_law_calculator

gcc -std=c11 -Wall -Wextra temperatures.c -o temperatures
./temperatures

gcc -std=c11 -Wall -Wextra temp_converter.c -o temp_converter
./temp_converter
```

## Focus

- C fundamentals: input/output, conditionals, loops, arrays, strings, functions and structs
- Electronics-related practice
- University coursework at HMU
