// Sample Input
// Laptop
// 75000

// Sample Output
// Product Name: Laptop
// Product Price: 75000

#include <iostream>
#include <string>
using namespace std;

class Product
{
private:
    string product_name;
    float product_price;

public:
    void setProduct(string product_name, float product_price)
    {
        // Use the this pointer to store values
        this->product_name = product_name;
        this->product_price = product_price;
    }

    // Function to display product details
    void displayProduct()
    {
        // Display product name
        cout << "Product Name: " << product_name << endl;
        // Display product price
        cout << "Product Price: " << product_price << endl;
    }
};

int main()
{
    // Create object of Product class

    // Create variables for input

    // Ask user for product name
    // Use getline() for full name
    // Ask user for product price

    // Call setProduct()
    // Call displayProduct()

    Product product_object;

    string input_name;
    float input_price;

    cout << "Enter product name: ";
    getline(cin, input_name);
    cout << "Enter product price: ";
    cin >> input_price;

    product_object.setProduct(input_name, input_price);
    product_object.displayProduct();

    return 0;
}
