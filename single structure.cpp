//Marshon Sellers
#include <iostream>
using namespace std;

struct Student
{
    int roll_number;
    char name[50];
    float marks;
};



int main()
{
    Student student_1;

    student_1.roll_number = 1;
    student_1.marks = 92.5;

    cout << "Roll number: " << student_1.roll_number << endl;
    cout << "Marks: " << student_1.marks << endl;

    return 0;
}

