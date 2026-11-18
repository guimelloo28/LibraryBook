#include <iostream>
#include "Book.h"
using namespace std;

int main() {
    Book allBooks [5];

    allBooks[0].setBookDetails("The Great Gatsby", "F. Scott Fitzgerald", "9780743273565", true, 20260115);
    allBooks[1].setBookDetails("To Kill a Mockingbird", "Harper Lee", "9780061120084", false, 20260305);
    allBooks[2].setBookDetails("1984", "George Orwell", "9780451524935", true, 20260210);
    allBooks[3].setBookDetails("The Hobbit", "J.R.R. Tolkien", "9780547928227", true, 20260518);
    allBooks[4].setBookDetails("The Catcher in the Rye", "J.D. Salinger", "9780316769488", true, 20260422);
    
    cout << "------- All Books -------" << endl;
    for (int i = 0; i < 5; i++) {
        allBooks[i].displayBookDetails();
        cout << endl;
    }
    cout << "------- Sorted Books by ISBN -------" << endl;
    allBooks[0].sortBookData(allBooks, 5);
    for (int i = 0; i < 5; i++) {
        allBooks[i].displayBookDetails();
        cout << endl;
    }

    cout << "------- Sorted Books by ISBN -------" << endl;
    allBooks[0].sortBookData(allBooks, 5);
    for (int i = 0; i < 5; i++) {
        allBooks[i].displayBookDetails();
        cout << endl;
    }
        string isbnInput;
    bool keepGoing = true;

    while (keepGoing == true) {
        cout << "Enter the ISBN of the book to borrow (0 to exit): ";
        cin >> isbnInput;

        if (isbnInput == "0") {
            keepGoing = false;
        } else {
            bool found = false;
            for (int i = 0; i < 5; i++) {
                if (allBooks[i].getISBN() == isbnInput) {
                    found = true;
                    if (allBooks[i].borrowBook()) {
                    cout << "Successfully borrowed: " << allBooks[i].getTitle() << endl;
                    } else {
                    cout << "Failed to borrow: " << allBooks[i].getTitle() << " it is unavailable." << endl;
                    }
                }
            }
            if (found == false) {
                cout << "Book not found." << endl;
                
            }
        }
    }
    cout << "Goodbye" << endl;
    
    return 0;

    
}
