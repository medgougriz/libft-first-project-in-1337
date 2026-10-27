*This project has been created as part of the 42 curriculum by mgougriz*

# libft.h
> The first step in my journey as a student at 1337 — creating my first C library.
## Description

`libft` is a custom C library developed as part of the 42 curriculum. The objective of this project is to re-code standard C library functions from scratch—along with additional utility functions—to build a fundamental toolkit that can be reused across future systems programming projects at 42.

By writing these implementation routines independently, the project enforces a deep understanding of low-level memory management, pointer arithmetic, string manipulation, and standard data structures in accordance with 42's strict coding standards.

---

## Library Overview

`libft` is compiled into a static library (`libft.a`) containing custom implementations of standard libc functions, memory manipulation tools, string processing routines, and linked list handlers.

## All Functions

* **Memory Operations**
  * `ft_memset` – Fills a memory area with a constant byte.
  * `ft_bzero` – Erases data in memory by writing zeros.
  * `ft_memcpy` – Copies memory area from source to destination.
  * `ft_memmove` – Copies memory area handling overlapping regions safely.
  * `ft_memchr` – Scans memory for a character.
  * `ft_memcmp` – Compares memory areas byte by byte.
  * `ft_calloc` – Allocates memory and sets all bytes to zero.

* **String Manipulation & Inspection**
  * `ft_strlen` – Calculates the length of a string.
  * `ft_strlcpy` – Copies a string to a specific size buffer safely.
  * `ft_strlcat` – Appends a string to a destination buffer safely.
  * `ft_strchr` – Locates the first occurrence of a character in a string.
  * `ft_strrchr` – Locates the last occurrence of a character in a string.
  * `ft_strncmp` – Compares two strings up to $n$ characters.
  * `ft_strnstr` – Locates a substring in a string within length bounds.
  * `ft_strdup` – Duplicates a string using dynamic memory allocation.

* **String Transformation & Creation**
  * `ft_substr` – Extracts a substring from a string.
  * `ft_strjoin` – Concatenates two strings into a new dynamically allocated string.
  * `ft_strtrim` – Trims specific characters from the beginning and end of a string.
  * `ft_split` – Splits a string into an array of substrings based on a delimiter.
  * `ft_itoa` – Converts an integer to a null-terminated string.
  * `ft_strmapi` – Applies a function to each character of a string to create a new string.
  * `ft_striteri` – Applies a function to each character of a string in-place.

* **Character Checks & Conversion**
  * `ft_isalpha` – Checks for an alphabetic character.
  * `ft_isdigit` – Checks for a digit (0 through 9).
  * `ft_isalnum` – Checks for an alphanumeric character.
  * `ft_isascii` – Checks whether a character fits in the ASCII character set.
  * `ft_isprint` – Checks for any printable character.
  * `ft_toupper` – Converts a character to uppercase.
  * `ft_tolower` – Converts a character to lowercase.
  * `ft_atoi` – Converts a string representation of an integer to an `int`.

* **File Descriptor Output**
  * `ft_putchar_fd` – Outputs a character to a given file descriptor.
  * `ft_putstr_fd` – Outputs a string to a given file descriptor.
  * `ft_putendl_fd` – Outputs a string followed by a newline to a given file descriptor.
  * `ft_putnbr_fd` – Outputs an integer to a given file descriptor.

* **Linked List Operations**
  * `ft_lstnew` – Creates a new list node.
  * `ft_lstadd_front` – Adds a node at the beginning of the list.
  * `ft_lstsize` – Counts the number of nodes in a list.
  * `ft_lstlast` – Returns the last node of the list.
  * `ft_lstadd_back` – Adds a node at the end of the list.
  * `ft_lstdelone` – Frees the memory of a single node.
  * `ft_lstclear` – Deletes and frees an entire list.
  * `ft_lstiter` – Iterates through a list and applies a function to each content element.
  * `ft_lstmap` – Iterates through a list, applies a function, and creates a new list.

## Prerequisites

  Make sure you have the following tools installed on your system:
* `gcc` compiler (`CC = gcc` set in the Makefile)
* `make` build automation tool

## Compilation

Clone the repository and compile the library using `make`:

```bash
git clone [https://github.com/medgougriz/libft-first-project-in-1337.git](https://github.com/medgougriz/libft-first-project-in-1337.git)
cd libft-first-project-in-1337
make
```