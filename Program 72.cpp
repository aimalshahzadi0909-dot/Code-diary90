#include <iostream>
using namespace std;
int main(){
 int a[5]={10,20,30,40,50}, sum=0;
 for(int i=0;i<5;i++){ sum=sum+a[i]; }
 cout<<"Average = "<<sum/5;
 return 0;
}
