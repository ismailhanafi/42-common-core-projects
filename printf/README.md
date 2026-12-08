*This project has been created as part of the 42 curriculum by iel-hana.*

# ft_printf

## Description

The `ft_printf` project is about recreating a simplified version of the standard C `printf()` function.

The goal is to understand how variadic functions work in C and learn how to handle a variable number of arguments using the `stdarg.h` library.

Instead of relying on the original `printf()`, I had to build my own version that reads a format string, identifies conversion specifiers, and prints the corresponding arguments with the correct format.

This project helped me improve my understanding of C, especially variadic functions, pointers, data types, and formatted output.

### Supported conversions

My implementation handles the following conversions:

| Specifier | Description |
|---|---|
| `%c` | Prints a single character |
| `%s` | Prints a string |
| `%p` | Prints a pointer address |
| `%d` | Prints a decimal number |
| `%i` | Prints an integer |
| `%u` | Prints an unsigned decimal number |
| `%x` | Prints a hexadecimal number in lowercase |
| `%X` | Prints a hexadecimal number in uppercase |
| `%%` | Prints a percent sign |

## Algorithm and Data Structures

### Algorithm

The main idea behind `ft_printf` is to read the format string character by character and decide what to print.

The implementation follows these steps:

1. Initialize a `va_list` to access the additional arguments passed to the function.
2. Start reading the format string from left to right.
3. If the current character is not `%`, print it directly and increment the character count.
4. If a `%` is found, check the next character to identify the conversion specifier.
5. Retrieve the corresponding argument using `va_arg()`.
6. Call the appropriate helper function to print the argument.
7. Add the number of printed characters to the total count.
8. Finish by calling `va_end()` and return the total number of characters printed.

### Data Structures and Technical Choices

This project does not require complex data structures. I mainly use:

- **`va_list`:** Stores the information needed to access the variable arguments passed to `ft_printf`.
- **Helper functions:** Each conversion has its own printing logic, making the code easier to read.

I chose this approach because it keeps the implementation simple and organized.

## Instructions

### Compilation

The project includes a Makefile to simplify compilation.

Compile the library:

```bash
make
```

The Makefile should generate the static library:

```bash
libftprintf.a
```

Other available commands:

```bash
make clean    # Remove object files
make fclean   # Remove object files and the library
make re       # Recompile everything
```

### Usage

To use `ft_printf()` in your own C project, include the header file:

```c
#include "ft_printf.h"
```

Compile your program with the library:

```bash
cc -Wall -Wextra -Werror main.c libftprintf.a -o program
```


Run your program with:
```bash
./program
```

## Resources

During this project, I used different resources to understand how `printf()` works and how variadic functions are handled in C.

### Documentation and References

- [stdarg.h – C cppreference](https://en.cppreference.com/c/header/stdarg)
- [Variadic Functions – cppreference](https://cppreference.com/c/variadic)
- [Variadic Functions – geeksforgeeks](https://www.geeksforgeeks.org/c/variadic-functions-in-c/)

### AI Usage

AI was used as a support tool for learning and understanding new concepts, not as a replacement forimplementing the project myself.

All implementation decisions and final code were reviewed and tested by me.