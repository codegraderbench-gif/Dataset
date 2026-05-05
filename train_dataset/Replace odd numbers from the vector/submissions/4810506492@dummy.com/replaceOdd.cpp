#include <iostream>
using namespace std;
int main() {
	int N; cin >> N; //number of elements in array
	int A[N]; //initializing array of N elements
	for(int i=0; i<N; i++)
		cin>>A[i];
	for(int i=N-1; i>=0; i--)
		cout << A[i]<<" ";
	cout<<endl;
	for(int j=0; j<N; j++) {
		if(A[j]%2 != 0)
			A[j] = 0;
	}
	for(int j=0; j<N; j++)
		cout<<A[j]<<" ";
	cout<<endl;
	return 0;
}
