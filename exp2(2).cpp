//25ce140
#include <iostream>
#include <string>
using namespace std;

struct Book {
    int id;
    string title;
    string author;
    int copies;
};

Book library[100];
int bookCount = 0;

void addBook() {
    cout << "Enter Book ID: ";
    cin >> library[bookCount].id;
    cin.ignore();
    cout << "Enter Title: ";
    getline(cin, library[bookCount].title);
    cout << "Enter Author: ";
    getline(cin, library[bookCount].author);
    cout << "Enter Copies: ";
    cin >> library[bookCount].copies;

    bookCount++;
    cout << "Book added successfully!\n";
}


void issueBook(int id) {
    for (int i = 0; i < bookCount; i++) {
        if (library[i].id == id) {
            if (library[i].copies > 0) {
                library[i].copies--;
                cout << "Book issued successfully!\n";
            } else {
                cout << "No copies available!\n";
            }
            return;
        }
    }
    cout << "Book not found!\n";
}


void returnBook(int id) {
    for (int i = 0; i < bookCount; i++) {
        if (library[i].id == id) {
            library[i].copies++;
            cout << "Book returned successfully!\n";
            return;
        }
    }
    cout << "Book not found!\n";
}


void displayBooks() {
    cout << "Total books in library: " << bookCount << endl;
}

int main() {
    addBook();
    addBook();
    issueBook(1);
    returnBook(1);
    displayBooks();
    return 0;
}
