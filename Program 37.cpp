#include <iostream>
using namespace std;
int main()
{
    int marks;
    int age;
    cout << "Enter marks: ";
    cin >> marks;
    if(marks >= 60)
    {
        cout << "Enter age: ";
        cin >> age;
        if(age >= 17)
        {
            cout << "Admission allowed";
        }
        else
        {
            cout << "Age requirement not fulfilled";
        }
    }
    else
        cout << "Marks requirement not fulfilled";
    return 0;
}
