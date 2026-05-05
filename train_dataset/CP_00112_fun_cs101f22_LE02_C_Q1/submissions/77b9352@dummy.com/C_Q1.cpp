#include<iostream>
using namespace std;
int isIncreasingDecreasing (int *A, int n){
	if (A[0]<A[1]){
	for (int i=0; i<n-1; i++) {
		if (A[i]<A[i+1]) ;
		else return 3;
	}
	return 1;
	}
	if (A[0]>A[1]){
	for (int i=0; i<n-1; i++) {
		if (A[i]>A[i+1]) ;
		else return 3;
	}}
	return 2;
	}
	

int main(){
	int n;
	cin>>n;
	int A[n];
	for (int i=0; i<n; i++) cin>>A[i];
	cout<<isIncreasingDecreasing (A, n);
	
}
