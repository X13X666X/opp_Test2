#ifndef BOOK_H
#define BOOK_H

#include <string>

class Book {
private:
    std::string title;
    bool isIssued;

public:
    Book(std::string t = "Untitled");
    std::string getTitle() const;
    bool getStatus() const;

    void issue();
    void returnBack();
};

#endif
