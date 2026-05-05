#include <simplecpp>
int isIncreasingDecreasing(int *A, int n){
	if (n == 1) return 1;
	else{
	int c = 0, d = 0;
	for (int i = 0; i < n-1; i++){
	if (A[i] < A[i+1]) c++;
	else break;
	}
	if (c == n-1) return 1;
	for (int j = 0; j < n-1; j++){
	if (A[j] > A[j+1]) d++;
	else break;
	}
	if (d == n-1) return 2;

	return 3;
	}
}
main_program{
	int arr[50], n;
	cin >> n;
	for (int x = 0; x < n; x++){
	cin >> arr[x];
	}
	int response = isIncreasingDecreasing(arr, n);
	cout << response;
}