#include <iostream>
using namespace std;
int main()
{
    string name;
    int age;
    float marks;
    char grade;
    cout << "Enter your name: ";
    cin >> name;
    cout << "Enter your age: ";
    cin >> age;
    cout << "Enter your marks: ";
    cin >> marks;
    cout << "Enter your grade: ";
    cin >> grade;
    cout << "\nStudent Information";
    cout << "\nName: " << name;
    cout << "\nAge: " << age;
    cout << "\nMarks: " << marks;
    cout << "\nGrade: " << grade;
    return 0;
}
