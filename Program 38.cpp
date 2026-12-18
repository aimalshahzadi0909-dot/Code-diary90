#include <iostream>
using namespace std;
int main()
{
    int num;
    cout << "Enter a number: ";
    cin >> num;
    if(num % 2 == 0)
    {
        if(num % 5 == 0)
            cout << "Divisible by both 2 and 5";
        else
            cout << "Divisible by 2 only";
    }
    else
        cout << "Not divisible by 2";
    return 0;
}
