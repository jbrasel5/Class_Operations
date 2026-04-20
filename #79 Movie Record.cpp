// Sample Input
// Avengers
// 180

// Sample Output
// Movie Name: Avengers
// Ticket Price: 180

#include <iostream>
#include <string>
using namespace std;

class Movie
{
private:
    string movie_name;
    float ticket_price;

public:
    void setMovie(string name, float price);
    void displayMovie();
};

void Movie::setMovie(string name, float price)
{
    movie_name = name;
    ticket_price = price;
}

void Movie::displayMovie()
{
    cout << "Movie Name: " << movie_name << endl;
    cout << "Ticket Price: " << ticket_price << endl;
}

int main()
{
    // create object
    // take input
    // call functions
    Movie movie_object;

    string input_name;
    float input_price;

    cout << "Enter movie name: ";
    getline(cin, input_name);
    cout << "Enter ticket price: ";
    cin >> input_price;

    movie_object.setMovie(input_name, input_price);
    movie_object.displayMovie();

    return 0;
}
