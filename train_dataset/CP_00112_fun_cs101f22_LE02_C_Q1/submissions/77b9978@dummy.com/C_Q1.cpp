#include<iostream>

using namespace std;

int isIncreasingDecreasing(int *a, int n){
int flag=0;
for(int i=0;i<n-1;i++){
if(a[i]<a[i+1])
{
continue;}
flag=1;
}
if(flag==0){
cout<<"1";
return 0;
}
flag=0;
for(int i=0;i<n-1;i++){
if(a[i]>a[i+1])
{
continue;}
flag=1;
}
if(flag==0){
cout<<"2";
return 0;
}
cout<<"3";
return 0;
}

int main(){
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++)
{
	cin>>arr[i];
}
isIncreasingDecreasing(arr,n);
}

