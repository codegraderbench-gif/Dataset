#include<iostream>
using namespace std;
 int isIncreasingDecreasing (int *A,int n) 
{
for(int i=0;i<n;i++)
{
if(A[i]<A[i+1])
{return 1;
} 
else if(A[i]>A[i+1])
{
return 2;
} else
{ return 3;
}
}
}

int main()
{
int n;
cin>>n;
cout<< isIncreasingDecreasing(int *A, int n);


}
