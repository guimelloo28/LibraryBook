#include "Book.h"

void Book::setBookDetails(string title, string author, string isbn, bool availability, int dateAdd) {
    this->title = title;
    this->author = author;
    this->isbn = isbn;
    this->availability = availability;
    this->dateAdd = dateAdd;
}