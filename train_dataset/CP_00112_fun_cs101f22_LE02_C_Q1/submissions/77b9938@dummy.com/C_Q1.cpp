#include<iostream>
using namespace std;
int isIncreasingDecreasing(int *A,int n)
{int ans,i,seq2=0,seq1=0,a=0;
	if(n<25 && n>=1){
if(A[0]>A[1])
{seq2++;for(i=0;i<n-1;i++){if(A[i]<A[i+1]){a++;}
}}
else if(A[0]<A[1])
{seq1++;
for(i=0;i<n-1;i++)
{ if(A[i]>A[i+1]){a++;}}}

if(seq1>0&& a==0) {return 1;}
else if(seq2>0&& a==0) {return 2;}
else return 3;
}}

int main()
{int num;
cin>>num;
int a[num];
for(int i=0;i<num;i++)
{cin>>a[i];}
cout<<isIncreasingDecreasing(a,num);
}