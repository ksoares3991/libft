# libft

A custom implementation of standard C library functions, focused into strengthen my understanding of memory management, pointer arithmetic, and system-level programming.

## Technical Scope

This library is modularized to mirror the architecture of standard C primitives:

- **ctype**: Character classification and case conversion.

- **string**: Memory-safe manipulation of NUL-terminated strings.

- **memory**: Raw block manipulation in RAM using void * pointers.

- **stdlib**: Heap allocation and numeric conversion.

- **lst**: Singly linked list implementation and manipulation.

- **io**: File descriptor output operations.

## Engineering Decisions
- **Safety & Overlap**: Functions like ft_memmove guarantee data integrity by selecting copy direction based on pointer addresses, avoiding corruption in overlapping memory regions.

- **Bounds Checking**: Replaced legacy, unsafe functions with modern alternatives (e.g., ft_strlcpy, ft_strlcat) to prevent buffer overflows.

- **Generic Handling**: Implemented void * pointer casting to unsigned char * throughout memory functions to ensure 1-byte granularity, adhering to the standard C behavior.

## Validation & Testing

To ensure reliability, this implementation was validated against the standard C library behavior. Each function was stress-tested for edge cases - including NULL pointer inputs, empty buffers, and integer limits - and audited with tools like Valgrind to ensure zero memory leaks.

Furthermore, the library passed comprehensive functional tests from:
- **[libftTester](https://github.com/Tripouille/libftTester)** by [Tripouille](https://github.com/Tripouille)
- **[libft-god](https://github.com/PLEB42/libft-god)** by [PLEB42](https://github.com/PLEB42)

## Compilation
The project uses a standard Makefile to generate the `libft.a` static library.

```bash
# Build the library
make

# Clean object files
make clean

# Remove library and object files
make fclean

# Recompile everything
make re
```
## Usage
Include the library in your project:
```bash
gcc main.c -L. -lft -Iinc -o program
```

## References

- [GNU.org (GNU lib man pages)](https://www.gnu.org/software/gnulib/manual/html_node/Module-Index.html)

- [Linux Programmer's Manual (man pages)](https://man7.org/linux/man-pages/index.html)

- [BSD Library Functions Manual](https://man.freebsd.org/cgi/man.cgi)

- [Die.net - (Linux man pages)](https://linux.die.net/man/)

- [Archlinux - (man pages)](https://man.archlinux.org/)
