*This project has been created as part of the 42 curriculum by rsitraki.*

# libft

## Description

The **libft** project consists in creating a custom C library that reimplements a set of standard libc functions as well as additional utility functions.  
The main goal of this project is to deepen the understanding of how fundamental C functions work internally, while building a reusable library that will be used throughout future projects at 42.

All functions are written in C, follow the 42 coding norm, and are compiled into a static library named **libft.a**.

---

## Instructions

### Compilation

To compile the library, run:

```bash
make
```
This command generates the libft.a static library.

## Makefile rules

Compile the library

```bash
make
```
Remove object files

```bash
make clean
```
Remove object files and libft.a

```bash
make fclean
```
Recompile everything

```bash
make re
```
## Usage

Include the header file in your source code:

```bash
#include "libft.h"
```
Compile your program while linking the library

```bash
cc main.c libft.a
```
## Library Content


The libft library contains reimplementations of standard C library functions, as well as additional helper functions and optional bonus functions for linked list manipulation.

## Standard libc functions

## Character tests and conversions

- **ft_isalpha** : Checks if a character is an alphabetical letter.
- **ft_isdigit** : Checks if a character is a digit (0–9).
- **ft_isalnum** : Checks if a character is alphanumeric.
- **ft_isascii** : Checks if a character belongs to the ASCII table.
- **ft_isprint** : Checks if a character is printable.
- **ft_toupper** : Converts a lowercase letter to uppercase.
- **ft_tolower** : Converts an uppercase letter to lowercase.

---

## Memory manipulation

- **ft_memset** : Fills a block of memory with a specific value.
- **ft_bzero** : Sets a block of memory to zero.
- **ft_memcpy** : Copies a memory area to another (no overlap allowed).
- **ft_memmove** : Copies a memory area while handling overlaps.
- **ft_memchr** : Searches for a byte in a memory area.
- **ft_memcmp** : Compares two memory areas.

---

## String manipulation

- **ft_strlen** : Returns the length of a string.
- **ft_strlcpy** : Copies a string with size limitation and null-termination.
- **ft_strlcat** : Concatenates strings with size limitation.
- **ft_strchr** : Finds the first occurrence of a character in a string.
- **ft_strrchr** : Finds the last occurrence of a character in a string.
- **ft_strncmp** : Compares two strings up to a given number of characters.
- **ft_strnstr** : Finds a substring within a limited length.

---

## Conversion

- **ft_atoi** : Converts a string to an integer.

---

## Additional functions

- **ft_substr** : Extracts a substring from a string.
- **ft_strjoin** : Concatenates two strings into a new one.
- **ft_strtrim** : Trims characters from the beginning and end of a string.
- **ft_split** : Splits a string using a delimiter.
- **ft_itoa** : Converts an integer to a string.
- **ft_strmapi** : Applies a function to each character of a string and returns a new string.
- **ft_striteri** : Applies a function to each character of a string in place.
- **ft_putchar_fd** : Writes a character to a file descriptor.
- **ft_putstr_fd** : Writes a string to a file descriptor.
- **ft_putendl_fd** : Writes a string followed by a newline.
- **ft_putnbr_fd** : Writes a number to a file descriptor.

---

## Linked lists functions

- **ft_lstnew** : Creates a new list element.
- **ft_lstadd_front** : Adds an element at the beginning of the list.
- **ft_lstsize** : Counts the number of elements in the list.
- **ft_lstlast** : Returns the last element of the list.
- **ft_lstadd_back** : Adds an element at the end of the list.
- **ft_lstdelone** : Deletes a single list element.
- **ft_lstclear** : Deletes and frees the entire list.
- **ft_lstiter** : Applies a function to each list element.
- **ft_lstmap** : Creates a new list by applying a function.


These functions provide basic tools to create, manipulate, and destroy singly linked lists.

## Resources

The following resources were used to study the C language fundamentals and to verify
the expected behavior of standard library functions.

- **Linux Manual Pages (man pages)**  
  https://man7.org/linux/man-pages/  
  Official Linux documentation used to understand the behavior, parameters, and return
  values of standard C library functions.

- **C Standard Library Reference**  
  https://en.cppreference.com/w/c  
  Comprehensive reference for the C language and its standard library, including
  strings, memory handling, and conversions.

- **The GNU C Library Documentation**  
  https://www.gnu.org/software/libc/manual/  
  Detailed documentation about the GNU C Library, useful for understanding how standard
  functions are expected to behave.

- **Beej’s Guide to C Programming**  
  https://beej.us/guide/bgc/  
  Beginner-friendly guide explaining core C concepts such as pointers, memory
  allocation, and data structures.

### Use of Artificial Intelligence

Artificial Intelligence tools were used only for learning and documentation purposes,
including:
- clarification of C programming concepts,
- understanding function behavior and edge cases,
- improving README structure and wording.

No AI-generated code was used in the implementation of the library. All functions were
written, tested, and debugged manually.

