#include<iostream>
using namespace std;
int main(){
int n,c;
int s=0;
cin >> n;
int num1=n;
while(num1>0)
{
  c=num1%10;
  s=(s*10)+c;
  num1=num1/10;
}
if(s==n)
cout << 1;
else 
cout << 0;
return 0;
}
