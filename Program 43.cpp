#include <iostream>
using namespace std;
int main()
{
    int a, b;
    char op;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Enter operator (+,-,*,/): ";
    cin >> op;
    switch(op)
    {
        case '+':
            cout << "Sum = " << a + b;
            break;
        case '-':
            cout << "Difference = " << a - b;
            break;
        case '*':
            cout << "Product = " << a * b;
            break;
        case '/':
            if(b != 0)
                cout << "Division = " << (float)a / b;
            else
                cout << "Cannot divide by zero";
            break;
        default:
            cout << "Invalid operator";
    }
    return 0;
}
