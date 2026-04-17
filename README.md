*This project has been created as part
of the 42 curriculum by manmanuk*

# FT_PRINTF

## Description

**ft_printf** is a custom implementation of the standard C library function `printf`.  
The objective of this project is to recreate the behavior of the original `printf` from `<stdio.h>`, handling formatted output and variadic arguments in C.

This project reinforces key concepts such as:

- Variadic functions using `stdarg.h`
- Format string parsing
- Type conversion handling
- Low-level output using `write`
- Modular programming in C

The function prototype is:

```c
int ft_printf(const char *format, ...);
```

Like the original function, `ft_printf` returns the total number of characters printed.

---

## Features

### Supported Conversions

| Specifier | Description |
|-----------|------------|
| `%c` | Character |
| `%s` | String |
| `%p` | Pointer (hexadecimal format) |
| `%d` | Signed decimal integer |
| `%i` | Signed integer |
| `%u` | Unsigned decimal integer |
| `%x` | Unsigned hexadecimal (lowercase) |
| `%X` | Unsigned hexadecimal (uppercase) |
| `%%` | Literal percent sign |

### Behavior

- Handles multiple format specifiers in a single string
- Prints `(null)` when a NULL string is passed
- Formats pointers with `0x` prefix
- Returns the exact number of printed characters
- Fully compliant with the mandatory part of the 42 subject

---

## Instructions

### Compilation

To compile the project:

```bash
make
```

This will generate the static library:

```
libftprintf.a
```

### Usage

Include the header file in your project:

```c
#include "ft_printf.h"
```

Compile with:

```bash
cc main.c -L. -lftprintf
```

---

## Example

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s!\n", "42");
    ft_printf("Number: %d\n", 42);
    ft_printf("Hex: %x\n", 255);
    ft_printf("Pointer: %p\n", &main);
    return (0);
}
```

---

## Project Structure

```
ft_printf/
├── Makefile
├── ft_printf.h
├── ft_printf.c
├── ft_putchar.c
├── ft_putstr.c
├── ft_putnbr.c
├── ft_puthex.c
└── ...
```

---

## Algorithm & Data Structures

### Overall Algorithm

The core algorithm follows a linear parsing strategy:

1. Iterate through the `format` string character by character.
2. If the current character is not `%`, print it directly.
3. If `%` is encountered:
   - Move to the next character to identify the specifier.
   - Retrieve the corresponding argument using `va_arg`.
   - Call the appropriate conversion function.
4. Accumulate the number of printed characters.
5. Return the total count.

Time complexity:

```
O(n)
```

Where `n` is the length of the format string.

---

### Variadic Arguments Handling

The implementation relies on `<stdarg.h>`:

- `va_list`
- `va_start`
- `va_arg`
- `va_end`

These macros allow access to a variable number of arguments passed to `ft_printf`.

Each argument is retrieved according to its expected type based on the detected conversion specifier.

---

### Conversion Dispatch Strategy

A dispatcher function handles conversion selection.

When a format specifier is detected:

- The specifier is identified
- A dedicated function is called to handle the conversion
- The function returns the number of printed characters

This design:

- Improves modularity
- Separates parsing logic from printing logic
- Makes debugging easier
- Allows easier extension (bonus part)

---

### Integer Conversion Algorithm

For `%d` and `%i`:

- If the number is negative:
  - Print `-`
  - Convert the value to `long` to avoid overflow
- Recursively divide by 10
- Print digits from most significant to least significant

This recursive method avoids the need for temporary buffers and ensures correct digit order.

---

### Hexadecimal Conversion Algorithm

For `%x`, `%X`, and `%p`:

- Convert the number to base 16
- Use a lookup string:
  - `"0123456789abcdef"`
  - `"0123456789ABCDEF"`
- Recursively divide by 16
- Print the remainder

Pointers are cast to `unsigned long` and printed with a `0x` prefix.

---

## Technical Choices

- Output handled using `write()` from `<unistd.h>`
- Modular design: one function per conversion
- Defensive handling of NULL pointers
- Strict compliance with the 42 Norm
- No use of the original `printf`

---

## Resources

### Documentation

- `man 3 printf`
- `man 3 stdarg`
- The GNU C Library Reference Manual
- ISO C Standard documentation

### Books & Guides

- *The C Programming Language* – Kernighan & Ritchie
- Beej’s Guide to C Programming
- Linux manual pages

### Use of AI

AI tools were used for:

- Clarifying variadic argument mechanisms
- Understanding edge cases of the original `printf`
- Reviewing algorithmic approaches

---

## What I Learned

- How variadic functions work internally
- How format string parsing is implemented
- Careful type handling in C
- Recursive number printing techniques
- Writing clean and modular C code
- Reproducing behavior of standard library functions

---

## Conclusion

`ft_printf` is a fundamental 42 project that strengthens understanding of:

- Parsing algorithms
- Variadic arguments
- Low-level output handling
- Modular C architecture

It provides a strong foundation for future projects involving interpreters, custom libraries, and system-level programming.