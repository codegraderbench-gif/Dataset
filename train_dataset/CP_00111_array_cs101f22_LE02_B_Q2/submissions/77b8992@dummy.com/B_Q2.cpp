#include<iostream>
using namespace std;

int main(){

int n;
cin>>n;
float arr[n];  int arr2[n];
for(int i=0; i<n; i++){cin>>arr[i];   arr2[i]=0;}
arr2[0]=1;
for(int i=1; i<n; i++){int addindex=i; 

			for(int m=i-1; m>=0; m--){  if(arr[i]==arr[m])
						{addindex=m;}}
						arr2[addindex]++; }
int maxindex=0;
for(int i=1; i<n; i++){if(arr2[maxindex]<arr2[i]) {maxindex=i;}}

cout<<arr[maxindex]<<" ";  cout<<arr2[maxindex];

}
