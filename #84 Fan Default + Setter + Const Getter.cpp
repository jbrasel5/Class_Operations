// Sample Input
// 3

// Sample Output
// Fan Speed: 3

#include <iostream>
using namespace std;

class Fan
{
private:
    float speed;

public:
    Fan();
    void setSpeed(float speed);
    float getSpeed() const;
};

Fan::Fan()
{
    // default value
    speed = 0;
}

void Fan::setSpeed(float speed)
{
    // use this pointer
    this->speed = speed;
}

float Fan::getSpeed() const
{
    // return speed
    return speed;
}

int main()
{
    // create object
    // input speed
    // set & print speed
    Fan fan_object;
    float input_speed;

    cout << "Enter fan speed: ";
    cin >> input_speed;

    fan_object.setSpeed(input_speed);

    cout << "Fan speed: " << fan_object.getSpeed() << endl;

    return 0;
}
