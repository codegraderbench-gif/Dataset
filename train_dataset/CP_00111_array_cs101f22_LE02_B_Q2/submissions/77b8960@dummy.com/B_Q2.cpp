#include<iostream>
using namespace std;
int main()
{
int N, i=0, j=0;
cin>>N;
int arr[N];
for (i=0; i<N; i++) cin>>arr[i];
int arr1[N];
for (i=0; i<N; i++) arr1[i]=0;
for (i=0; i<N; i++)
 {
 for (j=0; j<N; j++)
  {
  if (arr[i]==arr[j]) arr1[i]++;
  }
 }
int x=arr1[0], y=0;
for (i=0; i<N; i++)
 {
 if (arr1[i]>x)
  {
  x=arr1[i];
  y=i;
  }
 }
cout<<arr[y]<<' '<<x<<endl;
}
