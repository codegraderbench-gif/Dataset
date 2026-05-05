#include <iostream>
using namespace std;

int incdec(int* A, int n){
			if(n==1) return 1;
			for( int i=0; i<n-1; i++)
			{if (A[i]<A[i+1]){if (i==n-2) return 1;}
			else break;}
			for(int i=0; i<n-1; i++)
			{if (A[i]>A[i+1]){if (i== n-2) return 2;}
			else break;}
			return 3;
			 }
int main(){
	int n;
	cin>>n;
	int A[n];
	for(int i=0; i<n; i++)
	{cin>>A[i];}
	cout<<incdec(A,n);
	  }
			
