int  isIncreasingDecreasing(int*A, int n)
{if(n==1) return 1;
 for(int j=0; j<n;j++)
  {                if(A[j]<A[j+1])
{while(j==n-1)
{return 1;}}

 if(A[j]>A[j+1])
{while(j==n-1)  
        {return 2;}
}
else return 3;
}
}

#include<iostream>
using namespace std;
int main()
{
int n,A[n];
cin>>n;
for(int i=0;i<n;i++)
{cin>>A[i];
}
cout<<isIncreasingDecreasing(A,n);



}
