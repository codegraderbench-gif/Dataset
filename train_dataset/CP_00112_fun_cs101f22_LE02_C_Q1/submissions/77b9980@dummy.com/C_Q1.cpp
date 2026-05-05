#include <iostream>
# include <cmath>
using namespace std;
int isIncreasingDecreasing (int A[],int n)
{
int tempi=0;
int tempd=0;

for(int i=0;i<n-1;i++)
{
if (A[i]<A[i+1])
{
tempi++;
}
if (tempi==n-1)
{
return 1;
}
if (A[i]>A[i+1])
{
tempd++;
}
if(tempd==n-1)
{
return 2;
}



}
if (tempi!=n-1 && tempd !=n-1)
{return 3;}

}
int main()
{
int n;
cin >>n;
int A[n];
for(int i=0;i<n;i++)
{
cin >>A[i];
}
if(n !=1)
{
cout << isIncreasingDecreasing(A,n);
}
if(n==1)
cout<<1;
}

