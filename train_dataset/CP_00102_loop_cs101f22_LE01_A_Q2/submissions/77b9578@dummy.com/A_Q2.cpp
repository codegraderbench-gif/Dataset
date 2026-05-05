#include<iostream>
using namespace std;
int main(){
int n,sum=0,a,n2;
cin>>n;
n2=n;
while(n!=0)
{
a=n%10;
sum=sum*10+a;
n=n/10;
}
if (sum==n2)
cout<<"1";
else cout<<"0";
}
