
#include <iostream>
#include <string>
#include <sstream>
using namespace std;

// Member 1: Storage and Main Menu
// Name: Sumaya Abo Elqare
// Student ID: 220250797
// Lab 11 - Option B: Mini Library

const int CAPACITY = 20;
const int STATUS_AVAILABLE = 0;
const int STATUS_BORROWED = 1;

bool readNumber(int &number)
{
    string input;
    if (!getline(cin, input))
        return false;

    stringstream ss(input);
    char extra;

    return (ss >> number) && !(ss >> extra);
}

// Member 2: Search and Pointers
int findBookIndex(const int bookID[], int count, int targetId)
{
    for (int i = 0; i < count; i++)
    {
        if (bookID[i] == targetId)
            return i;
    }
    return -1;
}

bool updateLoanStatus(int* statusPtr, int expectedStatus, int newStatus)
{
    if (statusPtr == nullptr)
        return false;

    if (*statusPtr != expectedStatus)
        return false;

    *statusPtr = newStatus;
    return true;
}

// Member 1: Add Book
void addBook(int bookID[], string title[],
             int status[], int &count)
{
    if (count >= CAPACITY)
    {
        cout << "Library is full!\n";
        return;
    }

    int id;
    cout << "Enter book ID: ";

    if (!readNumber(id) || id <= 0)
    {
        cout << "Invalid book ID!\n";
        return;
    }

    if (findBookIndex(bookID, count, id) != -1)
    {
        cout << "Book ID already exists!\n";
        return;
    }

    string bookTitle;
    cout << "Enter book title: ";
    getline(cin, bookTitle);

    if (bookTitle.empty())
    {
        cout << "Invalid book title!\n";
        return;
    }

    bookID[count] = id;
    title[count] = bookTitle;
    status[count] = STATUS_AVAILABLE;

    count++;

    cout << "Book added successfully!\n";
}

// Member 1: Display Books
void listBooks(const int bookID[],
               const string title[],
               const int status[], int count)
{
    if (count == 0)
    {
        cout << "Library is empty!\n";
        return;
    }

    cout << "\n--- Library Books ---\n";

    for (int i = 0; i < count; i++)
    {
        cout << "ID: " << bookID[i]
             << " | Title: " << title[i]
             << " | Status: ";

        if (status[i] == STATUS_AVAILABLE)
            cout << "Available";
        else
            cout << "Borrowed";

        cout << endl;
    }
}

// Member 2: Find Book
void findBook(const int bookID[],
              const string title[],
              const int status[], int count)
{
    if (count == 0)
    {
        cout << "Library is empty!\n";
        return;
    }

    int id;
    cout << "Enter book ID to search: ";

    if (!readNumber(id) || id <= 0)
    {
        cout << "Invalid book ID!\n";
        return;
    }

    int idx = findBookIndex(bookID, count, id);

    if (idx == -1)
    {
        cout << "Book not found!\n";
        return;
    }

    cout << "Found -> ID: " << bookID[idx]
         << " | Title: " << title[idx]
         << " | Status: "
         << (status[idx] == STATUS_AVAILABLE
             ? "Available" : "Borrowed")
         << "\n";
}

// Member 2: Borrow Book
void borrowBook(const int bookID[],
                const string title[],
                int status[], int count)
{
    if (count == 0)
    {
        cout << "Library is empty!\n";
        return;
    }

    int id;
    cout << "Enter book ID to borrow: ";

    if (!readNumber(id) || id <= 0)
    {
        cout << "Invalid book ID!\n";
        return;
    }

    int idx = findBookIndex(bookID, count, id);

    if (idx == -1)
    {
        cout << "Book not found!\n";
        return;
    }

    int* statusPtr = &status[idx];

    if (!updateLoanStatus(statusPtr,
                          STATUS_AVAILABLE,
                          STATUS_BORROWED))
    {
        cout << "Borrow rejected: Book \""
             << title[idx]
             << "\" is already borrowed!\n";
        return;
    }

    cout << "Borrow " << id << ": OK\n";
}

// Member 2: Return Book
void returnBook(const int bookID[],
                const string title[],
                int status[], int count)
{
    if (count == 0)
    {
        cout << "Library is empty!\n";
        return;
    }

    int id;
    cout << "Enter book ID to return: ";

    if (!readNumber(id) || id <= 0)
    {
        cout << "Invalid book ID!\n";
        return;
    }

    int idx = findBookIndex(bookID, count, id);

    if (idx == -1)
    {
        cout << "Book not found!\n";
        return;
    }

    int* statusPtr = &status[idx];

    if (!updateLoanStatus(statusPtr,
                          STATUS_BORROWED,
                          STATUS_AVAILABLE))
    {
        cout << "Return rejected: Book \""
             << title[idx]
             << "\" is already available!\n";
        return;
    }

    cout << "Return " << id << ": OK\n";
}

// Member 3: Show Summary using const pointers
void showSummary(const int *statusPtr,
                 int count,
                 const int *capacityPtr)
{
    int available = 0;
    int borrowed = 0;

    for (int i = 0; i < count; i++)
    {
        if (*(statusPtr + i) == STATUS_AVAILABLE)
            available++;
        else
            borrowed++;
    }

    int cap = (capacityPtr != nullptr)
              ? *capacityPtr : CAPACITY;

    int remaining = cap - count;

    if (remaining < 0)
        remaining = 0;

    cout << "\n--- Library Summary ---\n";
    cout << "Total Books    : " << count
         << " / " << cap << "\n";
    cout << "Available Books: " << available << "\n";
    cout << "Borrowed Books : " << borrowed << "\n";
    cout << "Remaining Slots: " << remaining << "\n";
}

// Member 1: Display Main Menu
void showMenu()
{
    cout << "\n===== MINI LIBRARY =====\n";
    cout << "1. Add Book\n";
    cout << "2. List Books\n";
    cout << "3. Find Book\n";
    cout << "4. Borrow Book\n";
    cout << "5. Return Book\n";
    cout << "6. Show Summary\n";
    cout << "0. Exit\n";
    cout << "Enter your choice: ";
}

int main()
{
    int bookID[CAPACITY] = {};
    string title[CAPACITY];
    int status[CAPACITY] = {};

    int count = 0;
    int choice = -1;

    do
    {
        showMenu();

        if (!readNumber(choice))
        {
            if (cin.eof())
                break;

            cout << "Invalid input!\n";
            continue;
        }

        switch (choice)
        {
            case 1:
                addBook(bookID, title, status, count);
                break;

            case 2:
                listBooks(bookID, title, status, count);
                break;

            case 3:
                findBook(bookID, title, status, count);
                break;

            case 4:
                borrowBook(bookID, title, status, count);
                break;

            case 5:
                returnBook(bookID, title, status, count);
                break;

            case 6:
                showSummary(status, count, &CAPACITY);
                break;

            case 0:
                cout << "Goodbye!\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}
