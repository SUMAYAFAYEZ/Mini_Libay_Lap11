# Mini Library (Option B) — ECOM 2401 | Lab #11

## Project Description
A C++ console-based library management system developed to manage up to 20 books using arrays, functions, pointers, and const pointers.

## Team Members

- Member 1: Sumaya Fayez Abo Elqare
  - University ID: 220250797
  - Role: Project Owner, Storage and Menu.

- Member 2: Sojod Maher
  - GitHub: sojodmaher97-collab
  - Role: Search and Pointers.

- Member 3: Saja Hassan
  - University ID: 220255615
  - Role: Summary, Const Pointers, Testing and Course Mapping.

## Main Features

- Add new books.
- Display all books.
- Search for books by ID.
- Borrow books.
- Return books.
- Display library summary.
- Validate user input.
- Prevent duplicate book IDs.
- Manage a maximum capacity of 20 books.

## Menu Options

1. Add Book
2. List Books
3. Find Book
4. Borrow Book
5. Return Book
6. Show Summary
0. Exit

## Test Cases

| Test | Description | Expected Result |
|------|-------------|-----------------|
| T1 | Add two books and borrow one | Correct storage and status |
| T2 | Empty library | Zero books displayed |
| T3 | Maximum capacity | Reject the 21st book |
| T4 | Search first, last and missing IDs | Correct search results |
| T5 | Invalid input and duplicate IDs | Invalid entries rejected |
| T6 | Repeated borrowing and returning | Invalid operations rejected |

## Course Mapping

- Labs 1–4: Input/output, conditions, loops and functions.
- Labs 5–7: Arrays, strings and modular programming.
- Labs 8–10: Pointers, const correctness and Git collaboration.

## Build & Run

```bash
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o app
./app
```

The project can also be compiled and executed using OnlineGDB.

## Team Collaboration

All team members contributed to the project using GitHub branches and pull requests. Contributions were merged into the main branch.

## Conclusion

The Mini Library project demonstrates practical C++ programming concepts, input validation, pointer usage, library management and teamwork using GitHub.
