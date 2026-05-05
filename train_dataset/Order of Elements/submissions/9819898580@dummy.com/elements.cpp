#include<iostream>
#include<algorithm>
using namespace std;
int main(){
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++)
{
    cin>>arr[i];
}


int arr2[n];
for(int i=0;i<n;i++)
{
    arr2[i]=arr[n-i-1];
}
for(int i=0;i<n;i++)
{
    cout<<arr2[i]<<" ";
}
cout<<endl;
int p=0;
for(int i=0;i<n;i++)
{
    if(arr[i]==arr2[i]){
        p++;
    }
}
sort(arr2,arr2+n);
int k=0;int m=0;int j=0;
for(int i=0;i<n;i++)
{
    if(arr2[i]==arr[i]){
    k++;}
    if(arr2[i]==arr[n-i-1]){
    m++;
    }
}
if(p==n){cout<<"B";}
else if(k==n){cout<<"A";}
else if(m==n){cout<<"D";}
else {cout<<"N";}


return 0;
}