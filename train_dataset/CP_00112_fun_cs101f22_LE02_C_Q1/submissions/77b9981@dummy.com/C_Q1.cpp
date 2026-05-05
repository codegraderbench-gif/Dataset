#include<iostream>
using namespace std;
int IncreasingDecreasing(int *A,int n)
{for(int j=1;j<=n-1;j=j+1)
{if (A[j]<A[j+1]) return 1;
else if (A[j]>A[j+1])return  2;
else return  3;
}return 0;
}
int main()
{int n,i,A[n];
cin>>n;
while(i<=n)
{cin>>A[i];
i=i+1;
}
cout<< IncreasingDecreasing(A,n);
}


