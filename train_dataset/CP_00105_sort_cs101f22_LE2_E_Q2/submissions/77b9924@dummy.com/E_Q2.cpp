#include<iostream>
using namespace std;

int main(){
	int n;
	cin >> n;
	int A[n];
	int Min;
	int idx;
	for(int i=0;i<n;i++){
	cin >> A[i];
	}
	for(int i=0;i<n;i++){
	 Min = 1000;
	for(int j=i;j<n;j++){
	if(A[j] < Min){
	Min = A[j];
	idx = j;}
	}
	A[idx] = A[i];
	A[i] = Min;
	}

	for(int i=0;i<n;i++){
	cout << A[i] <<" ";
	}
} 
