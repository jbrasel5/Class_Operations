// Bus Seat Number with Parameterized Constructor and Const Getter

// Sample Input
// ?

// Sample Output
// Seat Number: 12

#include <iostream>
using namespace std;

class BusSeat
{
private:
    int seat_number;

public:
    BusSeat(int seat);
    int getSeatNumber() const;
};

BusSeat::BusSeat(int seat)
{
    // store seat number
    seat_number = seat;
}

int BusSeat::getSeatNumber() const
{
    // return seat number
    return seat_number;
}

int main()
{
    // create object with 12
    // display seat number
    BusSeat seat_object(12);

    cout << "Seat Number: " << seat_object.getSeatNumber() << endl;

    return 0;
}
