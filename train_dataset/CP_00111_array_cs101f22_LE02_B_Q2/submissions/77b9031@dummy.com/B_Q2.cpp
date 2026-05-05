#include<iostream>
using namespace std;

int main()
{

int n;
cin>>n;
int farr[n];
int arr[n];
for(int i = 0; i<n; i++)
{
farr[i] = 0;
cin>>arr[i];
}



for(int i = 0; i<n; i++)
{
if(arr[i] == -1)
{continue;}

int curr = arr[i];
farr[i] += 1;


for(int j = i+1; j<n; j++)
{
if(arr[j] == curr)
{
farr[i]+=1;
arr[j] = -1;
}


}


}



int maxi = 0;
int maxx = -5;
for(int p = 0; p<n; p++)
{

if(farr[p]>maxx)
{
maxx = farr[p];
maxi = p;
}



}

cout<<arr[maxi]<<' '<<farr[maxi];

return 0;
}
