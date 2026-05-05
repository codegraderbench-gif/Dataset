#include<iostream>
using namespace std;
int isIncreasingDecreasing(int *a,int n){
	int k=0,m=0;
	for(int i=0;i<n-1;i++){
	if(a[i]<a[i+1]){
	k++;
	}
	if(a[i]>a[i+1]){m++;
	}
	}
if(k==n-1){return 1;}
else if(m==n-1){return 2;}
else{return 3;}
}

int main(){
	
	int n;
	cin>>n;
	int a[n];
	for(int i=0;i<n;i++){
	cin>>a[i];	
	}
	cout<<isIncreasingDecreasing(a,n);
}