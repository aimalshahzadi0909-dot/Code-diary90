#include <iostream>
using namespace std;
int main(){
 int a[5]={10,20,30,40,50}, n, found=0;
 cout<<"Enter number to search: "; cin>>n;
 for(int i=0;i<5;i++){ if(a[i]==n) found=1; }
 if(found) cout<<"Found"; else cout<<"Not Found";
 return 0;
}
