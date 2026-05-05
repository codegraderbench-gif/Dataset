#include <iostream>
using namespace std;
int isIncreasingDecreasing(int p , int B[])

{int k=3;
{for(int i=0; i<p;i++)
{if (B[i]<B[i+1]) {k=1;}}
{for(int i=0; i<p;i++)
if (B[i]>B[i+1]) {k=2;}}
cout<<k;
return k;}
}

int main()
{
int n;
cin>>n;
int A[n];
for(int i =0 ; i<n; i++)
{cin>>A[i];}

isIncreasingDecreasing (n, A );
return 0;
}
