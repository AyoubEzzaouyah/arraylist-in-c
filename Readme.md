# ArrayList

A dynamic ArrayList implementation in C for easy creation, resizing, and manipulation of arrays storing elements of type `char`, `int`, `float`, or `double`.

---

## Features

- Create and destroy dynamic lists
- Append, insert, and remove elements
- Automatic resizing (growth and shrink) based on usage
- Supports multiple primitive data types: `char`, `int`, `float`, and `double`

## Getting Started

### Prerequisites

- GCC (or any C compiler)
- Make (optional)

### Project Structure

```
ArrayList/
├── ArrayList.h
├── ArrayList.c
├── main.c        # Example usage
└── README.md     # This file
```

### Building the Project

#### Single-step Compile & Link

```bash
gcc main.c ArrayList.c -o exec
```

#### Two-step Compile & Link

```bash
# Compile sources to objects
gcc -c ArrayList.c    # produces ArrayList.o
gcc -c main.c         # produces main.o

# Link objects into executable
gcc ArrayList.o main.o -o exec
```

## Usage Example

```c
#include <stdio.h>
#include "ArrayList.h"

int main() {
    // Create an ArrayList for integers
    ArrayList *list = create_arraylist(TYPE_INT);

    // Add elements
    int values[] = {10, 20, 30, 40, 50};
    for (int i = 0; i < 5; ++i) {
        arraylist_add(list, &values[i]);
    }

    // Insert an element at index 2
    int x = 25;
    arraylist_insert(list, 2, &x);

    // Remove the last element
    arraylist_remove(list, list->length - 1);

    // Clean up
    delete_arraylist(list);
    return 0;
}
```

## API Reference

### `create_arraylist(DataType type)`

- **Description:** Allocate and initialize a new ArrayList.
- **Parameters:** `type` — one of `TYPE_CHAR`, `TYPE_INT`, `TYPE_FLOAT`, or `TYPE_DOUBLE`.
- **Returns:** Pointer to the new `ArrayList`, or `NULL` on failure.

### `arraylist_add(ArrayList *list, void *element)`

- **Description:** Append a new element to the end of the list.
- **Parameters:** `list` — pointer to the `ArrayList`; `element` — pointer to the value to add.

### `arraylist_insert(ArrayList *list, int index, void *value)`

- **Description:** Insert an element at the given index, shifting subsequent elements.
- **Parameters:** `list` — pointer to the `ArrayList`; `index` — zero-based position; `value` — pointer to the value to insert.

### `arraylist_remove(ArrayList *list, int index)`

- **Description:** Remove the element at the specified index, shifting subsequent elements.
- **Parameters:** `list` — pointer to the `ArrayList`; `index` — zero-based position.

### `delete_arraylist(ArrayList *list)`

- **Description:** Free the memory used by the ArrayList.
- **Parameters:** `list` — pointer to the `ArrayList` to delete.


## Author

**Ayoub EZZAOUYAH** - 2025-04-25

