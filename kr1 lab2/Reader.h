#ifndef READER_H
#define READER_H

#include <string>
#include <vector>
#include "Book.h"

class Reader {
private:
    std::string name;
    std::vector<Book*> borrowedBooks;

public:
    Reader(std::string n = "Unknown");

    std::string getName() const;
    void takeBook(Book* b);
    void returnBook(Book* b);
    void showBorrowed() const;
};

#endif
