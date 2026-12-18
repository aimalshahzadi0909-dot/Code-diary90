#include <iostream>
using namespace std;
int main()
{
    int age;
    char nationality;
    cout << "Enter age: ";
    cin >> age;
    cout << "Are you Pakistani? (Y/N): ";
    cin >> nationality;
    if(age >= 18)
    {
        if(nationality == 'Y' || nationality == 'y')
        {
            cout << "Eligible for voting";
        }
        else
        {
            cout << "Not eligible";
        }
    }
    else
    {
        cout << "Age requirement not fulfilled";
    }
    return 0;
}
