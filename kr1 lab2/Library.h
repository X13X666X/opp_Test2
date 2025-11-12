#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include "Book.h"
#include "Reader.h"

class Library {
private:
    std::vector<Book> books;
    std::vector<Reader> readers;

public:
    void addBook(const Book& b);
    void addReader(const Reader& r);

    void issueBook(const std::string& bookTitle, const std::string& readerName);
    void returnBook(const std::string& bookTitle, const std::string& readerName);
    void showAll() const;
};

#endif
