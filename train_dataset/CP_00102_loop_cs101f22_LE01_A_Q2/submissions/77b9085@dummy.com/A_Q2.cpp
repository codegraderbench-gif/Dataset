
#include<iostream>
using namespace std;
int main(){
unsigned int a;
cin>>a;
unsigned int d,n;
unsigned int b=0;
n=a;
while(n!=0){
d=n%10;
b=10*b+d;
n=n/10;}
if (a==b)cout<<"1";
else cout<<"0";

return 0;
}
