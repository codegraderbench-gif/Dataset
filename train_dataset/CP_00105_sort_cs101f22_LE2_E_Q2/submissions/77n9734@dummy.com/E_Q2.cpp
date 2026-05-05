#include<simplecpp>

int argmin (int *A, int n){
	int minindex = n-1;
	for(int j=n-2; j>=0; j--){
		if(A[minindex] > A[j]){
			minindex = j;
		}
	}
	return minindex;
}

void myswap (int& a, int& b){
	int temp = a; a = b; b = temp;
	return;
}

void selection_sort (int *A, int n){
	for(int i=0; i<n;i++){
		int minindex = argmin(A,n);
		myswap(&A[minindex],&A[i]);
	}
}

main_program{
	int n,A[25];
	cin>>n;
	for (int i=0;i<n;i++){
		cin>>A[i];
	}
	selection_sort(A,n);
	for (int p=0;p<n;p++){
		cout<<A[p];
	}
}

