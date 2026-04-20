// Sample Input
// ?

// Sample Output
// Brand: Samsung
// Price: 27000

#include <iostream>
#include <string>
using namespace std;

class Mobile
{
private:
    string brand_name;
    float mobile_price;

public:
    Mobile(string brand, float price);
    void setPrice(float mobile_price);
    string getBrand() const;
    float getPrice() const;
};

Mobile::Mobile(string brand, float price)
{
    // Initialize values
    brand_name = brand;
    mobile_price = price;
}

void Mobile::setPrice(float mobile_price)
{
    //update price using this
    this->mobile_price = mobile_price;
}

string Mobile::getBrand() const
{
    // return brand
    return brand_name;
}

float Mobile::getPrice() const
{
    // return price
    return mobile_price;
}

int main()
{
    // create object
    // update price
    // print final brand and price
    Mobile mobile_object("Samsung", 25000);

    mobile_object.setPrice(27000);

    cout << "Brand: " << mobile_object.getBrand() << endl;
    cout << "Price: " << mobile_object.getPrice() << endl;

    return 0;
}
