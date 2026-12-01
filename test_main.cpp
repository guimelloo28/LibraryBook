#include <iostream>
#include "Book.h"
using namespace std;

int main () {

    cout << "------- Correct initialisation -------" << endl;

    Book book1;
    book1.setBookDetails("The Great Gatsby", "F. Scott Fitzgerald", "9780743273565", true, 20260115);
    book1.displayBookDetails();
    cout << endl;

    Book book2;
    book2.setBookDetails("To Kill a Mockingbird", "Harper Lee", "9780061120084", false, 20260305);
    book2.displayBookDetails();
    cout << endl;

    Book book3;
    book3.setBookDetails("1984", "George Orwell", "9780451524935", true, 20260210);
    book3.displayBookDetails();
    cout << endl;

    cout << "------- Incorrect initialisation -------" << endl;

   Book bad1;
    bad1.setBookDetails("", "F. Scott Fitzgerald", "9780743273565", true, 20260115);
    bad1.displayBookDetails();
    cout << endl;

    Book bad2;
    bad2.setBookDetails("To Kill a Mockingbird", "Harper Lee", "97AA061120084", false, 20260305);
    bad2.displayBookDetails();
    cout << endl;

    Book bad3;
    bad3.setBookDetails("1984", "George Orwell", "9780451524935", true, 20500410);
    bad3.displayBookDetails(); 
    cout << endl;

   // Book bad4;
//bad4.setBookDetails("Test", "Author", 9780743273565, true, 20260115);

    return 0;
}