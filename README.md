# mini-hackathon
# Library Management Program

A menu-driven console program in C for viewing, searching, issuing and returning books.

## Features

- Display all books with their status
- Search for a book by ID
- Issue an available book
- Return an issued book
- Messages for unknown IDs and invalid menu choices

## Requirements

A C compiler such as GCC.

## Compile and Run

Linux or macOS:

```bash
gcc library.c -o library
./library
```

Windows (with MinGW GCC):

```bash
gcc library.c -o library.exe
.\library.exe
```

## Menu

| Choice | Action            | Asks for book ID |
|--------|-------------------|------------------|
| 1      | Display All Books | No               |
| 2      | Search Book       | Yes              |
| 3      | Issue Book        | Yes              |
| 4      | Return Book       | Yes              |
| 5      | Exit              | No               |

## Book List

| ID  | Title               |
|-----|---------------------|
| 101 | C Programming       |
| 102 | Data Structures     |
| 103 | Operating Systems   |
| 104 | Computer Networks   |
| 105 | Database Systems    |
| 106 | Mathematics         |
| 107 | Physics             |
| 108 | Chemistry           |
| 109 | English Grammar     |
| 110 | Digital Electronics |

All books are available when the program starts.

## Example

Issuing book 101 (the menu is shown before each choice):

```text
Enter your choice: 3
Enter book ID: 101
Book issued successfully.
101 - C Programming - Issued
```

## How It Works

Book data is stored in three parallel arrays, where the same index refers to the same book:

- `id`: book IDs
- `title`: book titles (up to 29 characters each)
- `available`: `1` for available, `0` for issued

`findBook()` uses a linear search and returns the book's position, or `-1` if the ID is not found.

## Limitations

- Changes are lost when the program exits.
- The number of books is fixed at 10, and the list is set in the source code.
- Non-numeric input ends the program.
- Search works by book ID only.

## Possible Improvements

- Save book status to a file
- Add and remove books
- Search by title
- Ask again after invalid input instead of exiting
