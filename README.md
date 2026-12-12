# holbertonschool-printf

A custom implementation of the C standard library function `printf`, written as a Holberton School group project.

## Prototype

```c
int _printf(const char *format, ...);
```

`_printf` writes output to stdout according to `format` and returns the number of characters printed (excluding the null byte). It returns `-1` if `format` is `NULL` or ends with a lone `%`.

## Supported conversion specifiers

| Specifier | Output |
|-----------|--------|
| `%c` | a single character |
| `%s` | a string (`(null)` if the string is `NULL`) |
| `%%` | a literal `%` |

An unsupported specifier such as `%r` is printed as is (`%r`), like `printf`.

## Compilation

```sh
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c
```

## Example

```c
#include "main.h"

int main(void)
{
	_printf("Hello, %s! %c%c 100%%\n", "Holberton", 'O', 'K');
	return (0);
}
```

Output:

```
Hello, Holberton! OK 100%
```

## Files

| File | Description |
|------|-------------|
| `main.h` | header with the `spec_t` struct and all prototypes |
| `_printf.c` | `_printf` and `handle_spec`, which picks the print function for each specifier |
| `print_functions.c` | `print_char`, `print_string`, `print_percent` |
| `_putchar.c` | writes one character to stdout with `write` |
| `tests/main.c` | test file comparing `_printf` with `printf` (not compiled with the project) |

## How it works

`_printf` walks through `format` one character at a time. Ordinary characters are written directly. When it meets `%`, it looks at the next character and calls `handle_spec`, which searches a table of `{specifier, function}` pairs and calls the matching print function with the argument list. To support a new specifier, write its print function and add one line to that table.

## Authors

- Your Name
- Teammate Name
