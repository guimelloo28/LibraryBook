#pragma once
#include <iostream>
#include <string>
using namespace std;

class Book {
    private:
        string title;
        string author;
        string isbn;
        bool availability;
        int dateAdd;

    public:
        void setBookDetails(string title, string author, string isbn, bool availability, int dateAdd);
        void displayBookDetails();
        void sortBookData (Book books[], int size);

        bool borrowBook();
        bool returnBook();
        string getISBN();
        string getTitle();

};