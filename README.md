# 🖨️ ft_printf


## 📖 Overview
This project is part of the core curriculum at **42 School**. The objective is to recreate the famous `printf` function from the C standard library (`libc`). 

Through this project, we learn how to handle **variadic arguments** (functions that accept an indefinite number of arguments) using the `<stdarg.h>` library, while maintaining clean, modular, and extensible code.

---

## 🎯 Supported Conversions

My `ft_printf` handles the following standard conversions flawlessly:

| Specifier | Description |
| :---: | :--- |
| `%c` | Prints a single character. |
| `%s` | Prints a string (handles `NULL` strings securely). |
| `%p` | Prints a `void *` pointer argument in hexadecimal format with a `0x` prefix. |
| `%d` | Prints a decimal (base 10) number. |
| `%i` | Prints an integer in base 10. |
| `%u` | Prints an unsigned decimal (base 10) number. |
| `%x` | Prints a number in hexadecimal (base 16) lowercase format. |
| `%X` | Prints a number in hexadecimal (base 16) uppercase format. |
| `%%` | Prints a literal percent `%` sign. |

---

## 📂 Project Structure

To comply with the strict Norminette rules (maximum 5 functions per file, clear logic separation), the project is divided into specific helper files:

* `ft_printf.c` : The core logic, format parsing, and variadic list handling.
* `ft_putchar.c` : Writes a character and increments the counter.
* `ft_putstr.c` : Writes a string and safely handles `NULL` inputs.
* `ft_putnbr.c` : Handles standard signed integers (`%d`, `%i`).
* `ft_putunbr.c` : Handles unsigned integers recursively (`%u`).
* `ft_puthex.c` : Handles hexadecimal conversions with customizable bases (`%x`, `%X`).
* `ft_putptr.c` : Handles memory addresses and prefixes them with `0x` (`%p`).

---

## 🛠️ Compilation & Usage

The project includes a `Makefile` to easily compile the source files into a static library.

### 1. Build the Library
Run the following command in the root of the repository:
```bash
make
