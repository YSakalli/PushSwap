*This project has been created as part of the 42 curriculum by ysakalli.*

# ft_printf

## Description
ft_printf is a custom implementation of the standard C printf() function, developed as part of the 42 curriculum. The goal of this project is to recreate the core behavior of printf() by handling formatted output without using the original libc implementation.

## This project helps students:
* Understand variadic functions (va_list, va_start, va_arg, va_end)
* Learn how format parsing works (%d, %s, %x, etc.)
* Practice writing clean modular C code
* Improve edge-case handling and return value correctness
* Build a reusable formatted-print library

## Requirements
* Program name: libftprintf.a
* Allowed functions: malloc, free, write, va_start, va_arg, va_copy, va_end
* Do not implement the buffer management of the original printf()
* Supported conversions (mandatory): cspdiuxX%
* Use ar to create the library (libtool is forbidden)
* The library must be created at the root of the repository
* Header file must be named ft_printf.h

## Conversions
* %c — Prints a single character
* %s — Prints a string (NULL prints (null))
* %p — Prints a pointer in hexadecimal format
* %d — Prints a decimal (base 10) number
* %i — Prints an integer in base 10
* %u — Prints an unsigned decimal (base 10) number
* %x — Prints a number in hexadecimal (base 16) lowercase
* %X — Prints a number in hexadecimal (base 16) uppercase
* %% — Prints a percent sign

## Instructions
### Compilation
To compile the library:
`make`
This will generate libftprintf.a.

### Clean object files
`make clean`

### Remove all compiled files
`make fclean`

### Recompile everything
`make re`

### Using the library in another project
`cc main.c -L. -lftprintf`

## Project Structure
Printf/
├── Makefile
├── ft_printf.c
├── ft_printf.h
├── ft_putchar.c
├── ft_putstr.c
├── ft_putnbr.c
├── ft_putnbr_unsigned.c
├── ft_puthex.c
├── ft_putptr.c
└── README.md

## Implementation Overview
ft_printf() iterates over the format string:
* Regular characters are printed directly using write()
* When a '%' is encountered, the next character is treated as a conversion specifier
* va_arg() is used to fetch the next argument with the correct type
* Each helper function returns the number of characters written
* The total count is returned to match printf() behavior

### Edge cases handled:
* NULL strings are printed as (null)
* INT_MIN is printed safely without overflow
* Pointers are printed in hexadecimal format

## Resources
### References
* Linux man pages (man 3 printf, man 2 write, man 3 stdarg)
* GNU C Library Documentation (printf family)
* 42 intra subject & peer evaluations

## AI Usage
Artificial intelligence tools were used strictly as a learning assistant, not as a direct code generator.
AI helped with:
* Understanding how variadic arguments work (va_list, va_arg, etc.)
* Designing the parsing strategy for format specifiers
* Debugging output differences against the real printf()
* Clarifying tricky edge cases (INT_MIN, NULL, pointer formatting)