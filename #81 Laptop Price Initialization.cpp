// Sample Input
// ?

// Sample Output
// Laptop A Price: 45000
// Laptop B Price: 62000
// Laptop C Price: 81000

#include <iostream>
#include <string>
using namespace std;

class Laptop
{
private:
    float laptop_price;

public:
    Laptop(float price);
    void displayPrice();
};

Laptop::Laptop(float price)
{
    // store price
    laptop_price = price;
}

void Laptop::displayPrice()
{
    // display price
    cout << laptop_price << endl;
}

int main()
{
    // create 3 objects
    Laptop laptop_a(45000);
    Laptop laptop_b(62000);
    Laptop laptop_c(81000);

    // print all prices
    cout << "Laptop A Price: ";
    laptop_a.displayPrice();
    cout << "Laptop B Price: ";
    laptop_b.displayPrice();
    cout << "Laptop C Price: ";
    laptop_c.displayPrice();

    return 0;
}
