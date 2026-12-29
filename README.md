# holbertonschool-printf

Our own implementation of the C standard library function `printf`, written as a Holberton School group project.

`_printf` reads a format string, prints ordinary characters as they are, and replaces each conversion specifier (such as `%s` or `%d`) with the matching argument. All output goes to stdout through the `write` system call.

## Prototype

```c
int _printf(const char *format, ...);
```

**Return value:** the number of characters printed (excluding the null byte), or `-1` if `format` is `NULL` or ends with a lone `%`.

## Supported conversion specifiers

| Specifier | Output | Example | Prints |
|-----------|--------|---------|--------|
| `%c` | a single character | `_printf("%c", 'H')` | `H` |
| `%s` | a string (`(null)` if the pointer is `NULL`) | `_printf("%s", "Hi")` | `Hi` |
| `%%` | a literal `%` | `_printf("100%%")` | `100%` |
| `%d` | a signed decimal integer | `_printf("%d", -42)` | `-42` |
| `%i` | a signed decimal integer | `_printf("%i", 42)` | `42` |

An unsupported specifier is printed as is: `_printf("%r")` prints `%r`, the same as `printf`.

Flags, field width, precision and length modifiers are not handled (not required by the project).

## Requirements and constraints

- Ubuntu 20.04 LTS, compiled with `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- Allowed functions and macros only: `write`, `malloc`, `free`, `va_start`, `va_end`, `va_copy`, `va_arg`
- No global variables
- At most 5 functions per file
- Betty coding style (`betty-style.pl` and `betty-doc.pl`)
- All prototypes in `main.h`, which is include guarded

## Compilation

```sh
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c
```

The repository has no `main` function in the root folder, so you compile it with your own `main.c`, or with the test file:

```sh
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c tests/main.c -o test_printf
./test_printf
```

## Usage

```c
#include "main.h"

int main(void)
{
    int len;

    len = _printf("Hello, %s. %c%c is %d%%\n", "Holberton", 'O', 'K', 100);
    _printf("Printed %i characters\n", len);
    return (0);
}
```

Output:

```
Hello, Holberton. OK is 100%
Printed 29 characters
```

## How it works

1. `_printf` checks that `format` is not `NULL`, then starts the argument list with `va_start`.
2. It walks through `format` one character at a time. Ordinary characters are printed with `_putchar`.
3. When it finds `%`, it looks at the next character and calls `handle_spec`.
4. `handle_spec` searches a table of `spec_t` structs. Each struct pairs a specifier character with a **function pointer** to its print function, and the matching function is called.
5. If no entry matches, `_printf` prints `%` and the character as they are.
6. Every function returns how many characters it printed, and `_printf` adds them up and returns the total.

The argument list is passed as `va_list *` (a pointer). This way, every print function reads from the same list, and the next `va_arg` in any function continues from where the last one stopped.

To add a new specifier, write its print function and add one line to the table in `handle_spec`.

## Files

| File | Description |
|------|-------------|
| `main.h` | the `spec_t` struct and all function prototypes |
| `_printf.c` | `_printf` (main loop) and `handle_spec` (dispatcher) |
| `print_functions.c` | `print_char`, `print_string`, `print_percent` |
| `print_numbers.c` | `print_int` (for `%d` and `%i`) and `print_unsigned_number` (recursive digit printing) |
| `_putchar.c` | writes one character to stdout with `write` |
| `tests/main.c` | test file that compares `_printf` with `printf` (not part of the library) |

## Testing

`tests/main.c` prints each case with `_printf` and then with `printf`, followed by both return values, so any difference is easy to see. It covers:

- plain text, `%c`, `%s`, `%%`, `%d`, `%i`
- `NULL` string, `0`, `INT_MAX`, `INT_MIN`, negative numbers
- unknown specifier, lone `%` at the end, `NULL` format, empty format

Memory and undefined-behavior checks:

```sh
gcc -g -Wno-format *.c tests/main.c -o test_printf
valgrind --leak-check=full ./test_printf

gcc -g -Wno-format -fsanitize=address,undefined *.c tests/main.c -o test_san
./test_san
```

Style check:

```sh
betty *.c main.h
```

## Authors

- Nayfa ([alnaifa-a](https://github.com/alnaifa-a))
- Abdullah Alwadii ([jjyr711](https://github.com/jjyr711))
