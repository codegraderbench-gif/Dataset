#include<iostream>
using namespace std;
int main()
{
int n; cin>>n;
int arr[n], frequency[n];
for(int i=0; i<n; i++)
cin>>arr[i];
for(int i=0; i<n; i++)
{
frequency[i]=0;
for(int j=0; j<n; j++)
{
if(arr[i]==arr[j])
frequency[i]++;
}
}
int maxfreqin=0;
for(int i=0; i<n; i++)
{
if(frequency[i]>frequency[maxfreqin])
maxfreqin=i;
}
cout<<arr[maxfreqin]<<" "<<frequency[maxfreqin];
}

