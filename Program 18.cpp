#include <iostream>
using namespace std;
int main()
{
    int english, maths, computer, total;
    cout << "Enter marks of three subjects: ";
    cin >> english >> maths >> computer;
    total = english + maths + computer;
    cout << "Total Marks = " << total;
    return 0;
}
