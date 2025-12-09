This project has been created as part of the 42 curriculum by gnadais-.

ft_printf
Description

The ft_printf project is a fundamental milestone in the 42 curriculum that requires implementing a simplified version of the standard C library function printf. The goal is to recreate the core behavior of formatted output handling, including parsing a format string, interpreting conversion specifiers, retrieving variadic arguments, and printing the corresponding data types. This project strengthens understanding of variadic functions, memory conventions, string manipulation, number conversion, and low-level output via file descriptor 1.

This implementation supports the following format specifiers:

%c — print a single character

%s — print a string

%p — print a pointer address with a hexadecimal prefix

%d / %i — print a signed integer

%u — print an unsigned integer

%x / %X — print a number in hexadecimal (lowercase/uppercase)

%% — print a literal percent sign

The final output is provided through a static library named libftprintf.a, which can be linked to other C projects.


Instructions
Compilation

Run the following command in the root directory:

make

This compiles all source files (including the embedded libft sources) and produces the static library:

libftprintf.a
Usage

To compile a program using this library, include both the header and the archive in your GCC command:

cc your_program.c libftprintf.a -I .

Then you may call ft_printf just like the standard printf:

ft_printf("Hex: %x, Pointer: %p\n", 255, ptr);	# Example usage


Cleaning
make clean   # Remove object files
make fclean  # Remove object files + libftprintf.a
make re      # Full rebuild


Algorithm & Data Structure Choices

The implementation is centered around a straightforward and readable architecture:

1. Format string parsing

The main function ft_printf iterates through the format string. When encountering a % character, it delegates processing to a conversion handler.

2. Conversion dispatching

A dedicated dispatcher function receives the conversion specifier and the active va_list. This function routes control to the appropriate helper function depending on the specifier.

3. Variadic argument handling

The implementation uses stdarg.h macros:

va_start to initialize argument parsing

va_arg to retrieve each argument with the correct type

va_end to clean up

4. Minimal data structures

No complex data structures are required. The project relies primarily on:

primitive integer types

simple recursion or iterative loops for number conversions

character-by-character writing to stdout (fd = 1)

5. Hexadecimal and pointer printing

Hexadecimal output uses a small recursive base-conversion routine. For pointers, addresses are cast to unsigned long to ensure compatibility across systems and printed with the mandatory 0x prefix.

6. String and number helpers

Small utility functions such as ft_putchar_count, ft_putstr_count, and number-to-string converters ensure clear separation of concerns and accurate character counting.

This structure balances simplicity, readability, and adherence to C’s low-level behavior, while remaining fully compliant with 42’s norm and project expectations.

Resources

Below is a curated list of references that guided the development:

C standard library man pages — especially man 3 printf, man 3 write, and man 3 stdarg

42 community discussions and typical patterns used in beginner-level printf implementations


Use of AI

AI assistance was used for:

Clarifying specific corner cases of the standard printf

Learning about variadic functions

Reviewing Makefile structure and ensuring compatibility with project requirements

Writing this README lol.
