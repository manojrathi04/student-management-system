# Student Management System (C++)

Console CRUD project: add, view, search, update and delete student records.

Built with OOP concepts, STL vectors and file handling (`students.txt` persists data).
Duplicate roll numbers are rejected, and search/update/delete report when a
student is not found.

## Run

```bash
g++ -std=c++17 main.cpp -o student && ./student
```

## Example

```text
1 Add  2 View  3 Search  4 Delete  5 Update  0 Exit
Choice: 1
Roll: 101
Name: Manoj Kumar
Course: B.Tech CSE
Student added.
```
