#include<simplecpp>

int argmin (float *A, int i, int n){
	int minindex = i;
	for(int j=i; j<n; j++){
		if(A[minindex] > A[j]) minindex = j;
	}
	return minindex;
}

void myswap (float *a, float *b) {
	float temp = *a; *a = *b; *b = temp;
}

void selection_sort (float *A, int n){
	for(int i=0; i<n;i++){
		int minindex = argmin(A,i,n);
		myswap(&A[minindex],&A[i]);
	}
}

main_program {
	int n;
	cin >> n;
	float A[n];
	for (int i = 0; i < n; i++) {
		cin >> A[i];
	}
	selection_sort(A, n);
	for (int i = 0; i < n; i++) {
		cout << A[i] << " ";
	}
}
