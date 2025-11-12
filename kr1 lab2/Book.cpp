#include "Book.h"

Book::Book(std::string t) : title(t), isIssued(false) {}

std::string Book::getTitle() const { return title; }
bool Book::getStatus() const { return isIssued; }

void Book::issue() { isIssued = true; }
void Book::returnBack() { isIssued = false; }
