#include<iostream>
using namespace std;

int main(){

int n;
cin>>n;

int a[n-1];

for(int i=0;i<n-1;i++){

	a[i]=i+2;}
	
int p=2;

for(int b=1;b<n-1;b++){

	for(int j=1;j<n-1;j++){

		for(int k=2;k<n;k++){
		
			if(a[j]==k*p){a[j]=0;} 
			}
			}
		
	while(a[b]!=0)
	{p=a[b];break;}		
		
	}
int l=0;	
	
for(int t=0;t<n-1;t++){

if (a[t]!=0){

l++;
cout<<a[t]<<" ";

if(l%5==0) cout<<endl;}

}

}
		
		
