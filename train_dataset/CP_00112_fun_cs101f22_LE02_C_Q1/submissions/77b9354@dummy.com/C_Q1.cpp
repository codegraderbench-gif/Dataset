#include<iostream>
using namespace std;

int isIncreasingDecreasing(int *A,int n)
{
int c=0;
if(n==1) return 1;

else
{
if(A[1]>A[0])
{
for(int i=0;i<n-1;i++)
{
if(A[i+1]>A[i]) c=1;
else
{
c=3;
break;
}
}
}


else if(A[1]<A[0])
{
for(int i=0;i<n-1;i++)
{
if(A[i+1]<A[i]) c=2;
else
{
c=3;
break;
}
}
}

else c=3;

}
return c;

}
int main()
{
int n;
cin>>n;
int A[n];
for(int i=0;i<n;i++) cin>>A[i];
cout<<isIncreasingDecreasing(A,n);
}
