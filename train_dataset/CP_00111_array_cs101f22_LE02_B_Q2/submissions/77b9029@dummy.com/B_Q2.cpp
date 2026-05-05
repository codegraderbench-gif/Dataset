#include<iostream>
using namespace std;
int main()
{
int n;
cin>>n;
int input[n];
for(int i=0;i<n;i++)
{cin>>input[i];}
int number[9999];
for(int i=0;i<9999;i++)
{number[i]=0;}
for(int i=0;i<n;i++)
{
for(int j=0;j<9999;j++)
{
if(input[i]==j) {number[j]++;}
else continue;
}
}
int maxval=0;
for(int i=1;i<9999;i++)
{
if(number[i]>number[maxval]) {maxval=i;}
else continue;
}
cout<<maxval<<" "<<number[maxval];
}
