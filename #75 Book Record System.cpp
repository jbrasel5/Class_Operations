// Sample Input
// C++ Basics
// 450.5

// Sample Output
// Book Title: C++ Basics
// Book Price: 450.5

#include <iostream>
#include <string>
using namespace std;

// Create a class named Book
class Book
{
private:
    // Store the book title
    string book_title;

    // Store the book price
    float book_price;

public:
    // Declare a function to set book details
    void setBook(string title, float price);

    // Declare a function to display book details
    void displayBook();
};

// Define the setBook() function outside the class
void Book::setBook(string title, float price)
{
    // Store the title into the data member
    book_title = title;

    // Store the price into the data member
    book_price = price;
}

// Define the displayBook() function outside the class
void Book::displayBook()
{
    // Display the book title
    cout << "Book Title: " << book_title << endl;

    // Display the book price
    cout << "Book Price: " << book_price << endl;
}

int main()
{
    // Create an object of the Book class
    Book book_1;

    // Create variables to store user input
    string input_title;
    float input_price;

    // Ask the user to enter the book title
    cout << "Enter book title: ";
    // Use getline() to read the full title
    getline(cin, input_title);

    // Ask the user to enter the book price
    cout << "Enter book price: ";
    cin >> input_price;

    // Send the values to setBook()
    book_1.setBook(input_title, input_price);
    // Call displayBook() to print the details
    book_1.displayBook();

    return 0;
}
