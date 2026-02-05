*This project has been created as part of the 42 curriculum by lwoo*

## Description

This project is a graphical visualization of Mandelbrot and Julia fractals, implemented in C using the MLX42 graphics library.
It demonstrates how simple mathematical rules, when applied repeatedly, can generate complex and infinite patterns known as fractals.

### Project Overview

Fractals are created using the iterative formula:

### zₙ₊₁ = zₙ² + c

where z and c are complex numbers.

Mandelbrot Set
Each pixel represents a complex constant c.
The iteration starts with z = 0, and the program checks whether the sequence remains bounded.

Julia Set
The constant c is fixed, and each pixel represents the initial value of z.
Different values of c produce completely different Julia sets.

The program uses the escape-time algorithm:
if |z| > 2, the point is considered divergent and is colored accordingly.

## Instruction

### Compilation

Compile the project using the provided Makefile:
- make

To clean object files:
- make clean

To clean everything:
- fclean

To recompile:
- make re

### Execution

Basic usage:
- ./fractol <set>

Example:
- ./fractol mandelbrot
- ./fractol julia <real> <img>

## Resources

Medium link: `https://medium.com/@leogaudin/fract-ol-creating-graphically-beautiful-fractals-6664b6b045b5`

Repo Link: `https://github.com/Raj-770/Fractol/tree/master`

## Use of AI

AI tools were used as a support resource during development for:
- Improving code structure
- Enhancing error handling logic

All algorithmic decisions and implementations were written and validated manually.