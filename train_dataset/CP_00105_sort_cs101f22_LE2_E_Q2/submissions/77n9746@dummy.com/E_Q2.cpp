#include<iostream>
using namespace std;
int main()
{
int A[100],n,i,j;
cin>>n;
for(i=0;i<n;i++)
{
        cin>>A[i];
}
for(i=0;i<n-1;i++)
{
        for(j=i+1;j<n;j++)
        {
           if(A[i]>A[j])
           {
                   int temp;
                   temp=A[i];
                   A[i]=A[j];
                   A[j]=temp;
           }
        }
}
for(i=0;i<n;i++)
{
cout<<A[i]<<" ";
}
cout<<endl;
}

