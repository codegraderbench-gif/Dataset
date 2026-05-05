#include<iostream>
#define N 100
using namespace std;
int main() { 
int n, A[N], a, m;
cin>>n;

for (int i=0; i<n; i++) {
	cin>>a; A[i]=a;
	}

for (int i=0; i<n-1; i++){
	m=i;
	for (int j=i; j<n; j++){
		if (A[j]<A[m]){m=j;}
		}
	//A[m] is the minimum element
	swap(A[i], A[m]);
	}


for (int i=0; i<n; i++) {
	cout<<A[i]<<" ";
	}

}

