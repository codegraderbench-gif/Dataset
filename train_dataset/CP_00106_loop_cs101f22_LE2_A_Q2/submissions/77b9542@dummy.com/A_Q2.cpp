#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int A[n-1];
for(int i=0;i<n-1;i++){
	A[i]=i+2;	
	}
int p=A[0];
int q=0;
for(int j=0;j<n-1;j++){
	if(A[j]!=0){p=A[j];
	cout<<p<<" ";
	q++;
	}
	if (q==5){q=0;cout<<"\n";}
for(int i=j+1;i<n-1;i++){
	if(A[i]%p==0){
		A[i]=0;
		}
	}
	}
}
