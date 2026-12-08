*This project has been created as part of the 42 curriculum by iel-hana.*

## Description

Libft is the first project of the 42 Common Core curriculum. The goal is to create a personal C library by reimplementing selected functions from the standard C library and developing additional utility functions.

## Instructions

### Compilation

The project uses a Makefile and the following compiler flags:

```bash
-Wall -Wextra -Werror
```

Run these commands from the root of the repository:

```bash
make        # Compile the library
make clean  # Remove object files
make fclean # Remove object files and libft.a
make re     # Rebuild the library from scratch
```

### Usage

Include the library header in your C source file:

```c
#include "libft.h"
```

Compile your program and link it with the library:

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o program
```

Run the executable:

```bash
./program
```

Make sure `libft.a` has been compiled before linking your program.

## Resources

The following resources were used to study C programming, understand standard library functions, and clarify concepts encountered during the development of this project:

Google — Used to search for explanations, examples, and solutions to specific programming problems.

YouTube — Used to review C programming concepts, pointers, memory management, string manipulation, and linked lists.

Linux man-pages — Consulted to understand the behavior, parameters, return values, and requirements of standard C and system library functions: https://man7.org/linux/man-pages/

Peer discussions at 1337 — Used to exchange ideas, clarify concepts, and compare approaches to solving programming problems.

Additional online documentation and tutorials — Consulted when further clarification was needed.

### AI Usage

AI was used in a limited way to clarify C programming concepts, understand pointer behavior and dynamic memory allocation, and investigate bugs encountered during development.

## Detailed Description

The implementation was developed through personal coding practice, discussions with peers at 1337, code comparisons, and testing.

The library consists of three parts:

### Part 1 — Libc Functions

Reimplementations of selected standard C library functions, including character checks and conversions, string manipulation, memory operations, and memory allocation.

Examples include `ft_strlen`, `ft_strlcpy`, `ft_strchr`, `ft_memcpy`, `ft_memmove`, `ft_atoi`, `ft_calloc`, and `ft_strdup`.

### Part 2 — Additional Functions

Utility functions for string processing, character manipulation, integer conversion, and writing to file descriptors.

Examples include `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`, `ft_strmapi`, `ft_striteri`, and the `ft_put*_fd` functions.

### Part 3 — Linked Lists

Functions for creating, traversing, modifying, and deleting singly linked lists using the `t_list` structure.

These include `ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`, `ft_lstadd_back`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, and `ft_lstmap`.

The final result is a static library named `libft.a`.
