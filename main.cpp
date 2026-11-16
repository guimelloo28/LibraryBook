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
    
    return 0;
}
