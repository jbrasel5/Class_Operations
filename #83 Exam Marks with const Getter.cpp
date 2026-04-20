// Sample Input
// 88.5

// Sample Output
// Marks: 88.5

#include <iostream>
#include <string>
using namespace std;

class Exam
{
private:
    float marks;

public:
    void setMarks(float marks);
    float getMarks() const;
};

void Exam::setMarks(float marks_value)
{
    // store marks
    marks = marks_value;
}

float Exam::getMarks() const
{
    // return marks
    return marks;
}

int main()
{
    // create object
    // input marks
    // print using getter
    Exam exam_object;
    float input_marks;

    cout << "Enter marks: ";
    cin >> input_marks;

    exam_object.setMarks(input_marks);

    cout << "Marks: " << exam_object.getMarks() << endl;

    return 0;
}
