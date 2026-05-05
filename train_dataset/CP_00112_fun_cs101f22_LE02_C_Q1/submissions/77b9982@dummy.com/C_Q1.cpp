#include<iostream>
#include<cmath>
using namespace std;
int isIncreasingDecreasing (int *A, int n){
bool flag=1;
for(int i=0;i<n-1;i++)
{
if(A[i]>A[i+1]){flag=0; break;}

}
if(flag){return 1;}
flag=1;
for(int i=0;i<n-1;i++)
{
if(A[i]<A[i+1]){flag=0; break;}

}
if(flag){return 2;}
else return 3;}


int main(){
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++)
{
cin>>arr[i];
}
cout<<isIncreasingDecreasing(arr,n);

}
