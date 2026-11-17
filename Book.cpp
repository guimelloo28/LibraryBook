#include "Book.h"
#include <iomanip>

void Book::setBookDetails(string title, string author, string isbn, bool availability, int dateAdd) {
    this->title = title;
    this->author = author;
    this->isbn = isbn;
    this->availability = availability;
    this->dateAdd = dateAdd;
}

void Book::displayBookDetails() {
    cout << "title: " << title << endl;
    cout << "author: " << author << endl;
    cout << "isbn: " << isbn << endl;

    if (availability) {
        cout << "availability: Available" << endl;
    } else {
        cout << "availability: Borrowed" << endl;
    }

    int year = dateAdd / 10000;
    int month = (dateAdd / 100) % 100;
    int day = dateAdd % 100;
    cout << "dateAdd: " << year << "/" << setfill('0') << setw(2) << month << "/" << setw(2) << day  << endl;
}
    bool Book::borrowBook() {
        if (availability == true) {
            availability = false;
            return true;
        }  
        return false;
    }
    bool Book::returnBook() {
        if (availability == false) {
            availability = true;
            return true;
        }
        return false;
        }
        string Book::getISBN() {
            return isbn;
        }
        string Book::getTitle() {
            return title;
        }
    void Book::sortBookData(Book books[], int size) {
        for (int i = 0; i < size - 1; i++) {
            for (int j = 0; j < size - i - 1; j++) {
                if (books[j].getISBN() > books[j + 1].getISBN()) {
                    Book temp = books[j];
                    books[j] = books[j + 1];
                    books[j + 1] = temp;
                }
            }
        }
    }
