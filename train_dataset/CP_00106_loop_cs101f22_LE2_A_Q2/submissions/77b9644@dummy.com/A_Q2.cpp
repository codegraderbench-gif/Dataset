#include<iostream>
using namespace std;
int main(){
int n,arr[n-1],arr2[n-1];
cin>>n;
for(int i=0;i<(n-1);i++)
	{arr[i]=i+2;}
for(int i=0;i<(n-1);i++)
        {arr2[i]=0;}
cout<<2<<" ";
int p=2,x=0;
while(p<n){
for(int i=1;i*p<=n;i++)
	{for(x;x<n-1;x++)
		{arr2[x]=i*p;}}
int arr3[n-1];
        for(int i=0;i<(n-1);i++)
        {arr3[i]=0;}
int b=0;
int z=p-1;
while(z<n-1)
	{int a=1;
	for(int i=0; i<n-1;i++)
		{if(arr[z]==arr2[i])
		{a=0;}}
	if(a==1){arr3[b]=arr[z]; b++;}
		z++;}
p=arr3[0];
cout<<p<<" ";}
}

