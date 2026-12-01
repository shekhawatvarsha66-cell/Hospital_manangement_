# 🏥 Hospital Patient Record Management System

A simple **Hospital Patient Record Management System** developed using
the C programming language. This project helps manage patient records
through a menu-driven system.

It allows users to add new patients, view all records, search for a
patient, sort records by name, and delete patient information.

The main purpose of this project is to understand how **Linked Lists,
Pointers, Structures, Dynamic Memory Allocation, and Searching & Sorting
Algorithms** work in C.

------------------------------------------------------------------------

## 📌 Features

1.  **Add Patient** -- Add a new patient with ID, name, age, and
    disease.
2.  **Display Patients** -- View all registered patient records.
3.  **Search by ID** -- Find a patient using their unique ID.
4.  **Search by Name** -- Search for a patient using their name.
5.  **Sort by Name** -- Arrange patient records alphabetically.
6.  **Delete Patient** -- Remove a patient record using their ID.
7.  **Exit** -- Close the program and release allocated memory.

## 🛠️ Technologies Used

-   **Programming Language:** C
-   **Header Files:** `stdio.h`, `stdlib.h`, `string.h`
-   **Compiler:** GCC / MinGW
-   **IDE:** Visual Studio Code (or any C compiler)

## 🧠 Concepts Used

  Concept                     Where it is used
  --------------------------- -----------------------------------
  Structure                   Storing patient details
  Singly Linked List          Connecting patient records
  Pointers                    Accessing and managing nodes
  Dynamic Memory Allocation   `malloc()`
  Memory Deallocation         `free()`
  String Handling             `strcmp()` and `strcpy()`
  Searching                   Search by ID and Name
  Sorting                     Bubble Sort using patient names
  Functions                   Dividing the program into modules

## 📂 How the Program Works

The project uses a **Singly Linked List** to store patient records
dynamically.

Each patient is stored inside a node containing:

-   Patient ID
-   Patient Name
-   Patient Age
-   Disease
-   Pointer to the next patient node

### Linked List Structure

``` c
struct Patient {
    int id;
    char name[50];
    int age;
    char disease[50];
    struct Patient *next;
};
```

The `next` pointer stores the address of the next patient node. The
global `head` pointer stores the address of the first node. If the list
is empty, `head` is `NULL`.

## ⚙️ Function Explanation

  -----------------------------------------------------------------------
  Function                            Purpose
  ----------------------------------- -----------------------------------
  `searchById()`                      Searches for a patient using ID and
                                      returns the matching node

  `searchByName()`                    Searches for a patient using their
                                      exact name

  `addPatient()`                      Creates and adds a new patient node

  `displayPatients()`                 Displays all patient records

  `deletePatient()`                   Deletes a patient from the linked
                                      list

  `swapData()`                        Swaps patient details during
                                      sorting

  `sortByName()`                      Sorts records alphabetically using
                                      Bubble Sort

  `freeList()`                        Releases all dynamically allocated
                                      nodes

  `main()`                            Displays the menu and controls
                                      program execution
  -----------------------------------------------------------------------

## 🔍 Important Code Logic

### 1. Dynamic Memory Allocation

``` c
struct Patient *newNode =
    (struct Patient*)malloc(sizeof(struct Patient));
```

`malloc()` allocates memory for a new patient node at runtime. This
means the program does not need a fixed number of patient records in
advance. The program checks whether allocation succeeded before using
the node.

### 2. Searching a Patient

``` c
while (temp != NULL) {
    if (temp->id == id)
        return temp;

    temp = temp->next;
}
```

The program checks each node until it finds the required ID or reaches
the end of the list. If no matching patient is found, `searchById()`
returns `NULL`.

### 3. Adding a Patient

A new node is created using `malloc()`. The program checks whether its
ID already exists. If the ID is unique, the user enters the patient's
details and the node is connected to the end of the linked list.

### 4. Sorting Records

The project uses **Bubble Sort** with `strcmp()` to compare patient
names alphabetically. If two adjacent names are in the wrong order,
`swapData()` swaps their patient details.

### 5. Deleting a Patient

The program searches for the required ID while keeping track of the
current and previous nodes. It updates the links to remove the selected
node and then uses `free()` to release its memory.

## 🚀 How to Run the Project

**Step 1:** Save the source code in a file named `hospital.c`.

**Step 2:** Open a terminal in the project folder.

**Step 3:** Compile the program:

``` bash
gcc hospital.c -o hospital
```

**Step 4:** Run the program.

For Windows:

``` bash
hospital.exe
```

For Linux:

``` bash
./hospital
```

## 💻 Sample Output

``` text
===== Hospital Patient Record System =====

1. Add Patient
2. Display All Patients
3. Search by ID
4. Search by Name
5. Sort by Name
6. Delete Patient
0. Exit

Choice: 1

Enter ID: 101
Enter Name: Rahul Sharma
Enter Age: 22
Enter Disease: Fever

Patient add ho gaya!
```

## ⏱️ Time Complexity

Let `n` be the number of patient records.

  Operation          Time Complexity
  ------------------ -----------------
  Add Patient        O(n)
  Display Patients   O(n)
  Search by ID       O(n)
  Search by Name     O(n)
  Delete Patient     O(n)
  Sort by Name       O(n²)

*Note: Adding a patient takes O(n) because the program traverses the
list to reach its last node. Sorting uses Bubble Sort.*

## ⚠️ Current Limitations

-   Patient records are stored in RAM, not permanently in a file or
    database.
-   Records are lost when the program exits.
-   Patient IDs must be unique.
-   Name searching currently requires an exact match.
-   This is an educational project, not a production-ready hospital
    management system.

## 🎯 Learning Outcomes

Through this project, I got practical experience with:

-   Implementing linked lists in C.
-   Understanding pointers and dynamic memory allocation.
-   Working with structures and strings.
-   Implementing searching and sorting techniques.
-   Managing memory using `malloc()` and `free()`.
-   Dividing a larger program into smaller functions.

## 👨‍💻 Author

**Developed as a C Programming / Data Structures project.**

This project was created to apply theoretical programming and data
structure concepts in a practical way.

------------------------------------------------------------------------

⭐ If you find this project useful, feel free to explore the code and
try improving it!
