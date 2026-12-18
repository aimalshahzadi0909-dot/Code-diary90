#include <iostream>
using namespace std;
int main()
{
    float obtained, total, percentage;
    cout << "Enter obtained marks: ";
    cin >> obtained;
    cout << "Enter total marks: ";
    cin >> total;
    percentage = (obtained / total) * 100;
    cout << "Percentage = " << percentage << "%";
    return 0;
}
