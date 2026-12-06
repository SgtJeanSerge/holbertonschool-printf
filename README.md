# holbertonschool-printf

Recreating `printf` in C: a variadic `_printf` function that parses format
strings and handles conversion specifiers through a table of function
pointers. Holberton School project.

## Description

`_printf` produces output according to a format string and writes it to the
standard output (stdout) using only the `write` system call.

```c
int _printf(const char *format, ...);
```

It returns the number of characters printed (excluding the null byte used to
end strings), or `-1` if `format` is NULL or ends with a lone `%`.

## Supported conversion specifiers

| Specifier | Description |
|-----------|-------------|
| `%c` | Prints a single character |
| `%s` | Prints a string (`(null)` if the string is NULL) |
| `%%` | Prints a percent sign |
| `%d`, `%i` | Prints a signed integer |
| `%u` | Prints an unsigned integer |
| `%b` | Prints an unsigned integer in binary |
| `%o` | Prints an unsigned integer in octal |
| `%x`, `%X` | Prints an unsigned integer in hexadecimal (lowercase / uppercase) |

An unknown specifier is printed as is (`%` followed by the character).
Flags, field width, precision and length modifiers are not handled.

## Requirements

- Ubuntu 20.04 LTS
- Compiled with `gcc` and the options `-Wall -Werror -Wextra -pedantic -std=gnu89`
- Code written in Betty style (checked with `betty-style.pl` and `betty-doc.pl`)
- No global variables, no more than 5 functions per file
- Allowed functions: `write`, `malloc`, `free`, `va_start`, `va_end`, `va_copy`, `va_arg`

## Compilation

```
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c tests/main_0.c -o printf
```

(`tests/main_0.c` is an example test main; use any main file of your own.)

## Usage

```c
#include "main.h"

int main(void)
{
    int len;

    len = _printf("Character: %c\n", 'H');
    _printf("String: %s\n", "I am a string !");
    _printf("Percent: 100%%\n");
    _printf("Length: %d\n", len);
    return (0);
}
```

Output:

```
Character: H
String: I am a string !
Percent: 100%
Length: 13
```

## Files

| File | Description |
|------|-------------|
| `main.h` | Header file with prototypes (include guarded) |
| `_printf.c` | Main function: parses the format string |
| `_putchar.c` | Writes one character to stdout |
| `get_print_func.c` | Returns the function matching a specifier |
| `print_chars.c` | Handlers for `%c`, `%s`, `%%` |
| `print_numbers.c` | Handlers for `%d`, `%i`, `%u` |
| `print_binary.c` | Handler for `%b` |
| `print_octal.c` | Handler for `%o` |
| `print_hexa.c` | Handlers for `%x`, `%X` |
| `man_3_printf` | Manual page of `_printf` |
| `tests/` | Test programs |
| `README.md` | This file |

## Flowchart

```mermaid
flowchart TD
    A(["_printf(format, ...)"]) --> B{"format == NULL ?"}
    B -- yes --> R1(["return -1"])
    B -- no --> C["va_start(param, format)<br/>count = 0, i = 0"]
    C --> D{"format[i] == '\0' ?"}
    D -- yes --> E["va_end(param)"] --> R2(["return count"])
    D -- no --> F{"format[i] == '%' ?"}
    F -- no --> G["_putchar(format[i])<br/>count++, i++"] --> D
    F -- yes --> H{"format[i + 1] == '\0' ?"}
    H -- yes --> I["va_end(param)"] --> R3(["return -1"])
    H -- no --> J["f = get_print_func(format[i + 1])"]
    J --> K{"f == NULL ?"}
    K -- "yes (unknown specifier)" --> L["_putchar('%')<br/>_putchar(format[i + 1])<br/>count += 2"]
    K -- no --> M["count += f(param)"]
    L --> N["i += 2"]
    M --> N
    N --> D
```

## Architecture

```mermaid
flowchart LR
    P["_printf.c<br/>_printf()"] -->|"specifier char"| G["get_print_func.c<br/>get_print_func()"]
    G -->|"looks up"| T[("specifier_t table<br/>{ char, function pointer }")]
    G -->|"returns function pointer or NULL"| P
    P -->|"calls f(param)"| FN

    subgraph FN ["Print functions"]
        direction TB
        C1["print_chars.c<br/>%c print_char<br/>%s print_str<br/>%% print_percent"]
        C2["print_numbers.c<br/>%d %i print_int<br/>%u print_unsigned"]
        C3["print_binary.c<br/>%b print_binary"]
        C4["print_octal.c<br/>%o print_octal"]
        C5["print_hexa.c<br/>%x print_hex<br/>%X print_HEX<br/>convert_nbr"]
    end

    FN --> PC["_putchar.c<br/>_putchar()"]
    P --> PC
    PC --> W["write() to stdout"]
```

## Authors

- Alimatou Cisse
- Anthony Darreux