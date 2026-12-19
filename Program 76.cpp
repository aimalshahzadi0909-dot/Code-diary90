#include <iostream>
using namespace std;
int main(){
 int a[6]={1,2,3,4,5,6}, even=0, odd=0;
 for(int i=0;i<6;i++){
  if(a[i]%2==0) even++; else odd++;
 }
 cout<<"Even="<<even<<" Odd="<<odd;
 return 0;
}
