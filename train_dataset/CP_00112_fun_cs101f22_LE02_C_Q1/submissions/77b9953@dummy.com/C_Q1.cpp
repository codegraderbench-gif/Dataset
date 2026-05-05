#include<iostream>
using namespace std;

void myswap(int& a, int& b){
	int temp=a;
	a=b;
	b=temp;
}

int argmax(int *A, int n){
	int maxindex=0;
	for (int j=1;j<n;j++){
		if (A[maxindex]<A[j]) maxindex=j;
	}
	return maxindex;
}

int argmin(int *A, int n){
	int minindex=0;
	for (int j=1;j<n;j++){
		if (A[minindex]>A[j]) minindex=j;
	}
	return minindex;
}


void increasingsort(int* A, int n, int* B){
	
	for (int i=n;i>1;i--){
		int maxindex=argmax(A,i);
		myswap(B[maxindex],B[i-1]);
	} 
}

void decreasingsort(int* A, int n, int* C){
	
	for (int i=n;i>1;i--){
		int minindex=argmin(A,i);
		myswap(C[minindex],C[i-1]);
	} 
}

int equal(int* A, int* B, int n){
	int x=0;
	for (int i=0; i<n; i++){
		if (A[i]==B[i]) x++; 
	}
	if (x==n) return(1);
	else return(2);
}

int isIncreasingDecreasing(int* A, int n){
	int B[n], C[n];
	for (int j=0;j<n;j++) {B[j]=A[j]; C[j]=A[j];}
	
	increasingsort(A,n,B);
	decreasingsort(A,n,C);
	int x=equal(A,B,n);
	int y=equal(A,C,n);
	if (x==1) {return 1;}
	else if (y==1) {return 2;}
	else {return 3;}
}

int main(){
	int n;
	cin>>n;
	int A[n];
	for (int i=0;i<n;i++) cin>>A[i];
	int a;
	a=isIncreasingDecreasing(A,n);
	cout<<endl<<a;	
}