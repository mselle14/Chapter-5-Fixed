//Marshon Sellers
#include <iostream>
using namespace std;

struct book
{
    int book_id;
    char title[50];
    float price;
};



int main()
{
    book book_1;

    cout << "Enter the Book ID: ";
    cin >> book_1.book_id;

    cin.ignore();

    cout << "Enter the Book Title: ";
    cin.getline(book_1.title, 50);

    cout << "Enter the Book Price: ";
    cin >> book_1.price;

    cout << "\n--- Book Checkout Details ---\n";
    cout << "Book ID: " << book_1.book_id << endl;
    cout << "Title: " << book_1.title << endl;
    cout << "Price: " << book_1.price << endl;





    return 0;

}