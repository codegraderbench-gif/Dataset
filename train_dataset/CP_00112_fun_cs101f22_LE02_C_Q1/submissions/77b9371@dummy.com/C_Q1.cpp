#include<simplecpp>

int isIncreasingDecreasing (int *A, int n){ 
	int a=0;
	int b=0;
	int c=0;
for (int i=0; i<n; i++){
	for (int j=i; j<n; j++){
		if (A[i]<A[j]) {a=a+1;}
		else if (A[i]>A[j]) {b=b+1;}
		else {c=1;}
}}
if (a==(n-1)*n/2) {return 1;}
else if (b==((n-1)*n/2)) {return 2;}
else if (c==1){return 3;}
}

main_program
{
	int n;
	cin >> n;
	int A[n];
	for (int i=0; i<n; i++)
		{ 
		cin >> A[i];
		}
 cout << isIncreasingDecreasing (A, n);
}