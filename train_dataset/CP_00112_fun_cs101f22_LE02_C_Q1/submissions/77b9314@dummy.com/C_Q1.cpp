#include <iostream>
using namespace std;
int isIncreasingDecreasing (int *A, int n)
{

int a=0;
int k1=0;
if (n==1) {return 1;}
while (a<n-1)
{
if (A[a+1]<A[a]){k1++;}
a++;
}
if (k1==n-1) {return 2;}
else if (k1==0) {return 1;}
else {return 3;}
}
int main()
{
int n;
cin >> n;
int A[n];
int i=0;
while (i<n)
{
cin >> A[i];
i++;
}
int k=isIncreasingDecreasing(A,n);
cout << k;
}
