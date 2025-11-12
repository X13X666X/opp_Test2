#include "Reader.h"
#include <iostream>
using namespace std;

Reader::Reader(string n) : name(n) {}

string Reader::getName() const { return name; }

void Reader::takeBook(Book* b) {
    if (!b->getStatus()) {
        b->issue();
        borrowedBooks.push_back(b);
        cout << name << " borrowed \"" << b->getTitle() << "\"\n";
    }
    else {
        cout << "The book \"" << b->getTitle() << "\" is already issued.\n";
    }
}

void Reader::returnBook(Book* b) {
    for (auto it = borrowedBooks.begin(); it != borrowedBooks.end(); ++it) {
        if (*it == b) {
            b->returnBack();
            borrowedBooks.erase(it);
            cout << name << " returned \"" << b->getTitle() << "\"\n";
            return;
        }
    }
    cout << name << " doesn't have \"" << b->getTitle() << "\"\n";
}

void Reader::showBorrowed() const {
    cout << name << " has borrowed: ";
    if (borrowedBooks.empty()) {
        cout << "no books.\n";
        return;
    }
    for (auto b : borrowedBooks)
        cout << "\"" << b->getTitle() << "\" ";
    cout << endl;
}
