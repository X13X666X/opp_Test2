#include "Library.h"
#include <iostream>
using namespace std;

int main() {
    Library lib;

    lib.addBook(Book("1984"));
    lib.addBook(Book("Brave New World"));
    lib.addBook(Book("The Hobbit"));

    lib.addReader(Reader("Alice"));
    lib.addReader(Reader("Bob"));

    lib.showAll();

    cout << endl;
    lib.issueBook("1984", "Alice");
    lib.issueBook("The Hobbit", "Bob");

    cout << endl;
    lib.showAll();

    cout << endl;
    lib.returnBook("1984", "Alice");

    cout << endl;
    lib.showAll();

    return 0;
}
