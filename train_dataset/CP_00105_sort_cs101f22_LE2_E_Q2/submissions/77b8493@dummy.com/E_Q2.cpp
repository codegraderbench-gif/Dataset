#include<iostream>
using namespace std;
int main(){
	int n,l,i,b,f;
	cin>>n;
	int A[n];
	for(int k=0;k<n;k++){
		cin>>A[k];
	}
	for(i=0;i<n;i++){
		int q=A[i];b=i;
   for(f=i;f<n;f++){
	if (q>A[f]){
			q=A[f];
		}

	}
   for(int i=0;i<n;i++){
		if (q==A[i]){
			l=i;
		}}
		int temp=A[b];
	A[b]=A[l];
	A[l]=temp;
		
	}
	for(int k=0;k<n;k++){
		cout<<A[k]<<" ";
	}
	}