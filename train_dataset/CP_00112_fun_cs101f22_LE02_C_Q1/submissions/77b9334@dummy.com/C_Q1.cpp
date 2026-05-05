#include<iostream>
using namespace std;

int isIncreasingDecreasing(int* A, int n){
	int Inc=1, Dec=1;
	for(int i=0; i<n-1; i++){
		if(A[i]<A[i+1])
			Inc++;
		
	}
	for(int i=0; i<n-1; i++){
		if(A[i]>A[i+1])
			Dec++;
	}
	if(Inc==n)
		return 1;
	else if(Dec==n)
		return 2;
	else
		return 3;
	
}

int main(){
	int n; cin >> n;
	int a[n];
	for(int i=0; i<n; i++){
		cin >> a[i];
	}
	cout << isIncreasingDecreasing(a,n);
}
