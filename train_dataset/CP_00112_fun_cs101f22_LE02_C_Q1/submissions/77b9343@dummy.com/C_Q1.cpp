#include<iostream>
using namespace std;

int IsIncreasingDecreasing( int *A,int n){

int c;
c=0;
for (int i=0;i<n-1;i++)
{if (*(A+i)<*(A+i+1)) c++;}

if (c==(n-1)) return 1;

int b=0;

for(int i=0;i<n-1;i++)
{if(*(A+i)>*(A+i+1)) b++;}

if (b==(n-1)) return 2;

 return 3;}

int main(){

int n;
cin>>n;

int a[n];

for (int i=0;i<n;i++)
cin>>a[i];

cout<<IsIncreasingDecreasing(&a[n],n);}
