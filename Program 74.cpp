#include <iostream>
using namespace std;
int main(){
 int a[5]={12,45,7,89,23}, min=a[0];
 for(int i=1;i<5;i++){ if(a[i]<min) min=a[i]; }
 cout<<"Smallest = "<<min;
 return 0;
}
