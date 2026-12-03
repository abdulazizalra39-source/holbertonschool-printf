# _printf

A custom implementation of the C `printf` function.

## Prototype

```c
int _printf(const char *format, ...);
```

`_printf` writes to standard output according to `format` and returns the number of characters printed (or `-1` on error).

## Supported conversion specifiers

| Specifier | Output |
|-----------|--------|
| `%c` | a single character |
| `%s` | a string (`(null)` if the pointer is NULL) |
| `%%` | a literal percent sign |
| `%d`, `%i` | a signed decimal integer |

An unknown specifier is printed as is (for example `%r` prints `%r`).

## Files

- `main.h`: prototypes
- `_printf.c`: format parsing
- `_putchar.c`: writes one character with `write`
- `print_basic.c`: `%c`, `%s`, `%%`
- `print_int.c`: `%d`, `%i`

## Compilation

```sh
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c
```

## Example

```c
_printf("Hello %s, you are %d\n", "Ali", 20);
```

## Authors

- Abdulaziz Alrashed
- Mohammed Alabdulmohsen
