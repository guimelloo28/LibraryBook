#include <iostream>
#include "Book.h"
using namespace std;

int main() {
    Book myBook;
    myBook.setBookDetails("The Hobbit", "J.R.R. Tolkien", "978-0547928227", true, 20260518);
    cout << "Book created" << endl;
    return 0;
}
