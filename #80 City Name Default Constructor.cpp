// Sample Input
// ?

// Sample Output
// City Name: Montgomery

#include <iostream>
#include <string>
using namespace std;

class City
{
private:
    string city_name;

public:
    City();
    void displayCity();
};

City::City()
{
    // set default city name
    city_name = "Montgomery";
}

void City::displayCity()
{
    // display city name
    cout << "City Name: " << city_name << endl;
}

int main()
{
    // create object
    City city_object;
    // call display function
    city_object.displayCity();

    return 0;
}
