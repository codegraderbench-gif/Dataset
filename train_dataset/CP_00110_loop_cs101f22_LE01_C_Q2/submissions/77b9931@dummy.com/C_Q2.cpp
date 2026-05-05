#include <iostream>
using namespace std;
int main()
{
int n,k=5;
cin>>n;
if(n%2==0){ cout<<"2"<<endl;
n=n/2;}

if(n%3==0){ cout<<"3"<<endl;
n=n/3;}
while(k<=n)
{
if(n%k==0)
cout<<k<<endl;

k=k+2;
}







}
