*This project has been created as part of the 42 curriculum by <your_login>.*

# get_next_line

## Description

`get_next_line` is a C function that returns one line at a time from a file descriptor.

```c
char	*get_next_line(int fd);
```

Each call returns the next line, including its `\n`. The last line has no `\n` if the file does not end with one. The function returns `NULL` when there is nothing left to read or when an error occurs. The caller must `free` every returned line.

The goal of the project is to learn static variables and careful memory management.

| File | Content |
| --- | --- |
| `get_next_line.c` | Main function and reading logic |
| `get_next_line_utils.c` | Helper functions |
| `get_next_line.h` | Prototypes, includes and default `BUFFER_SIZE` |

## Instructions

Include the header in your program:

```c
#include "get_next_line.h"
```

Compile your `main.c` with the project files:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c
./a.out
```

`BUFFER_SIZE` sets how many bytes each call to `read` asks for. The `-D` flag is optional, because the header defines a default value.

Usage example:

```c
char	*line;

line = get_next_line(fd);
while (line)
{
	printf("%s", line);
	free(line);
	line = get_next_line(fd);
}
```

## Algorithm

`read` works with blocks of bytes, not lines. One block can end in the middle of a line or contain several lines, so the bytes not yet returned must be kept between calls. A static pointer holds them.

On each call:

1. Check that `fd` and `BUFFER_SIZE` are valid.
2. While the saved string has no `\n`, read one block and append it. Stop at end of file or on error.
3. Copy the line, up to and including the first `\n`, into a new allocation.
4. Keep only the remaining bytes for the next call.
5. Return the line.

At end of file, or after an error, the saved memory is freed and the pointer is reset to `NULL`.

### Justification

- The function reads only until it has a full line, so it never loads the whole file in advance.
- If a full line is already saved, it does not call `read`, which avoids useless blocking on standard input.
- A single growing string is simple to follow and to check for leaks.
- The trade-off is that appending copies the saved data each time. Very long lines with a very small `BUFFER_SIZE` are therefore slow.

## Resources

- `man 2 read`, `man 2 open`, `man 3 malloc`, `man 3 free`
- The 42 Norm document
- [Valgrind Quick Start Guide](https://valgrind.org/docs/manual/quick-start.html)

