#include<iostream>
using namespace std;
int main()
{
int n;
cin>>n;
int temp=n;
if(n%2==0)
{
cout<<"2"<<endl;
while(temp%2==0)
{
temp=temp/2;
}
}
if(temp>2)
{
for(int i=3;i>=3;i=i+2)
{
if(temp%i==0)
{
cout<<i<<endl;
while(temp%i==0)
{
temp=temp/i;
}
}
if(temp==1){break;}
else{continue;}
}
}
return 0;
}
