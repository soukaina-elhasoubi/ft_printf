
<div align="center">
<q><b>This project has been created as part of the 42 curriculum by sel-haso</b></q>

<br>

# ft_printf  
### Custom implementation of the C `printf` function

Variadic functions • Low-level I/O

</div>

---

## Description

**ft_printf** is a custom reimplementation of the C standard `printf()` function.

The project aims to deeply understand:

- Variadic functions (`va_list`)  
- Argument parsing  
- Low-level output using `write`  
- Clean and modular C design  

It reproduces the behavior of the original `printf` for a subset of format specifiers while respecting **42 curriculum** rules.

---

## Project Goals

- Reproduce `printf` output behavior  
- Handle variadic arguments safely  
- Respect the 42 Norm  
- Avoid memory leaks  
- Provide modular and extensible code  

---

## Supported Conversions

| Specifier | Description                  |
|-----------|------------------------------|
| `%c`      | Character                    |
| `%s`      | String (NULL safe)           |
| `%p`      | Pointer address (hex)        |
| `%d`      | Signed decimal integer       |
| `%i`      | Signed decimal integer       |
| `%u`      | Unsigned decimal integer     |
| `%x`      | Hexadecimal (lowercase)      |
| `%X`      | Hexadecimal (uppercase)      |
| `%%`      | Percent sign                 |

---

## 1️⃣ Compile the Library

<code>
<pre>
make
Generates:
libftprintf.a       # library
*.o                 # object files
</pre>
</code>


## 2️⃣ Use it in Your Program
<code>
<pre>
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s, value = %d\n", "42", 1337);
    return (0);
}</pre></code>

## 3️⃣ Compile with GCC
<code>gcc main.c libftprintf.a</code>


## 4️⃣ Clean Build Files
<code><pre>make clean   # remove object files
make fclean  # remove objects + library
make re      # full rebuild
</pre> </code>

## 5️⃣ Internal Architecture
<pre>

           ┌──────────────┐
           │  ft_printf   │
           └──────┬───────┘
                  │
           ┌──────▼───────┐
           │   d_type     │  ← dispatcher
           └──────┬───────┘
   ┌──────────────┼───────────────┐
   ▼              ▼               ▼
ft_putnbr     ft_putstr       ft_pointer
   │              │               │
 write()        write()         write()
Principles:

Single responsibility per function

No hidden side effects
</pre>


## 6️⃣ Algorithm & Data Structures
<code>  <pre>
Parsing Algorithm
Iterate over the format string

Detect %

Delegate handling to a dispatcher

Retrieve arguments using va_arg

Print immediately

Time Complexity: O(n) (n = format string length)

Variadic Arguments Handling
Uses:
va_start
va_arg
va_end

Arguments read sequentially

Handles integers and pointers

No buffering, no dynamic allocation

Pointer Handling
Cast pointers to unsigned long

Print in hexadecimal

(nil) for NULL values

Matches original printf behavior
</pre></code>


## 7️⃣ Testing
<code> <pre>
- Manual test cases
- Side-by-side comparison with printf
- Result: All mandatory tests passed successfully.
</pre> </code>


## 8️⃣ Resources
<code> <pre>

- `man printf`
- `man stdarg`
- 42 intranet resources
- Peer learning and discussions with other students
- Personal experimentation and testing

</pre></code> 


## 9️⃣ AI Usage Disclosure
<code> <pre>
AI tools were used only for conceptual explanations.

All code logic, structure, and implementation were written manually, fully understood, and comply with 42 rules.
</pre></code> 



## 1️⃣0️⃣ Conclusion
<code> <pre>

Variadic programming

Low-level output handling

Clean, maintainable C code

ft_printf is reliable, norm-compliant, and ready for reuse in future projects.
</pre></code> 