#include "Library.h"
#include <iostream>
using namespace std;

void Library::addBook(const Book& b) {
    books.push_back(b);
}

void Library::addReader(const Reader& r) {
    readers.push_back(r);
}

void Library::issueBook(const string& bookTitle, const string& readerName) {
    for (auto& b : books) {
        if (b.getTitle() == bookTitle) {
            for (auto& r : readers) {
                if (r.getName() == readerName) {
                    r.takeBook(&b);
                    return;
                }
            }
            cout << "Reader not found.\n";
            return;
        }
    }
    cout << "Book not found.\n";
}

void Library::returnBook(const string& bookTitle, const string& readerName) {
    for (auto& b : books) {
        if (b.getTitle() == bookTitle) {
            for (auto& r : readers) {
                if (r.getName() == readerName) {
                    r.returnBook(&b);
                    return;
                }
            }
            cout << "Reader not found.\n";
            return;
        }
    }
    cout << "Book not found.\n";
}

void Library::showAll() const {
    cout << "\n=== Library books ===\n";
    for (auto& b : books)
        cout << "- " << b.getTitle() << (b.getStatus() ? " [issued]" : " [available]") << endl;
}
