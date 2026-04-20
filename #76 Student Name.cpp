// Sample Input
// ???

// Sample Output
// Student Name: Unknown

#include <iostream>
#include <string>
using namespace std;

// Create a class named Student
class Student
{
private:
    // Store the student name
    string student_name;

public:
    // Declare constructor
    Student();

    // Declare display function
    void displayName();
};

// Define constructor outside the class
Student::Student()
{
    // Set default name
    student_name = "Unknown";
}

// Define displayName() outside the class
void Student::displayName()
{
    // Display the student name
    cout << "Student Name: " << student_name << endl;
}

int main()
{
    // Create object of Student class
    Student student_1;

    // Call the display function
    student_1.displayName();

    return 0;
}
