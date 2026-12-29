#include <iostream>
#include <string>
#include <sstream>
using namespace std;

// Member 1: Storage and Main Menu
// Name: Sumaya Abo Elqare
// Student ID: 220250797
// Lab 11 - Option B: Mini Library

const int CAPACITY = 20;

// Read a valid integer
bool readNumber(int &number)
{
    string input;
    if (!getline(cin, input))
        return false;

    stringstream ss(input);
    char extra;

    return (ss >> number) && !(ss >> extra);
}

// Add a new book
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

    // Check duplicate IDs
    for (int i = 0; i < count; i++)
    {
        if (bookID[i] == id)
        {
            cout << "Book ID already exists!\n";
            return;
        }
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
    status[count] = 0;

    count++;

    cout << "Book added successfully!\n";
}

// Display all books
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

        if (status[i] == 0)
            cout << "Available";
        else
            cout << "Borrowed";

        cout << endl;
    }
}

// Member 3: Show Summary using const pointers
void showSummary(const int *statusPtr, int count, const int *capacityPtr)
{
    int available = 0;
    int borrowed = 0;

    for (int i = 0; i < count; i++)
    {
        if (*(statusPtr + i) == 0)
            available++;
        else
            borrowed++;
    }

    int cap = (capacityPtr != nullptr) ? *capacityPtr : CAPACITY;
    int remaining = cap - count;
    if (remaining < 0)
        remaining = 0;

    cout << "\n--- Library Summary ---\n";
    cout << "Total Books    : " << count << " / " << cap << "\n";
    cout << "Available Books: " << available << "\n";
    cout << "Borrowed Books : " << borrowed << "\n";
    cout << "Remaining Slots: " << remaining << "\n";
}

// Display main menu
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
                addBook(bookID, title,
                        status, count);
                break;

            case 2:
                listBooks(bookID, title,
                          status, count);
                break;

            case 3:
                // Member 2: Find Book
                cout << "Not implemented yet.\n";
                break;

            case 4:
                // Member 2: Borrow Book
                cout << "Not implemented yet.\n";
                break;

            case 5:
                // Member 2: Return Book
                cout << "Not implemented yet.\n";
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
