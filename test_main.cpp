//introduction to the program
#include <iostream>
#include "Book.h"
using namespace std;

// Function to display the books in the array
void showBooks(Book books[], int size) {
    for (int i = 0; i < size; i++) {
        cout << books[i].getTitle() << " - " << books[i].getISBN() << endl;
    }
}

int main () {

    //Test 1: create three books with correct information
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

    //Test 2: cases with incorrect initialisation of books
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

    // test cases sorting the books in ascending
        cout << "------- Sorting: ascending order added -------" << endl;
    Book ascending[3];
    ascending[0].setBookDetails("To Kill a Mockingbird", "Harper Lee", "9780061120084", false, 20260305);
    ascending[1].setBookDetails("1984", "George Orwell", "9780451524935", true, 20260210);
    ascending[2].setBookDetails("The Great Gatsby", "F. Scott Fitzgerald", "9780743273565", true, 20260115);
    cout << "Before sorting:" << endl;
    showBooks(ascending, 3);
    ascending[0].sortBookData(ascending, 3);
    cout << "After sorting:" << endl;
    showBooks(ascending, 3);
    cout << endl;

    //test cases sorting the books in descending order
    cout << "------- Sorting: descending order added -------" << endl;
    Book descending[3];
    descending[0].setBookDetails("The Great Gatsby", "F. Scott Fitzgerald", "9780743273565", true, 20260115);
    descending[1].setBookDetails("1984", "George Orwell", "9780451524935", true, 20260210);
    descending[2].setBookDetails("To Kill a Mockingbird", "Harper Lee", "9780061120084", false, 20260305);
    cout << "Before sorting:" << endl;
    showBooks(descending, 3);
    descending[0].sortBookData(descending, 3);
    cout << "After sorting:" << endl;
    showBooks(descending, 3);
    cout << endl;

    //test cases sorting the books in mixed order
    cout << "------- Sorting: mixed order added -------" << endl;
    Book mixed[3];
    mixed[0].setBookDetails("1984", "George Orwell", "9780451524935", true, 20260210);
    mixed[1].setBookDetails("The Great Gatsby", "F. Scott Fitzgerald", "9780743273565", true, 20260115);
    mixed[2].setBookDetails("To Kill a Mockingbird", "Harper Lee", "9780061120084", false, 20260305);
    cout << "Before sorting:" << endl;
    showBooks(mixed, 3);
    mixed[0].sortBookData(mixed, 3);
    cout << "After sorting:" << endl;
    showBooks(mixed, 3);
    cout << endl;

    return 0;
}