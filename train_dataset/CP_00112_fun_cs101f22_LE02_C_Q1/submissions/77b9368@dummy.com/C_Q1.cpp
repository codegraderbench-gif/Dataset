#include<iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	int A[n];
	for (int i=0;i<n;i++){
		cin>>A[i];
	}
	int isIncreasingDecreasing(int *A,int n);
	for (int i=0;i<n;i++){
		if (A[0]<A[1] && A[1]<A[2]) cout<<"1"<<endl;
	    if (A[0]>A[1] && A[1]>A[2]) cout<<"2"<<endl;
	        {return 2;}
	    if (!(A[0]<A[1] && A[0]>A[1])) cout<<"3"<<endl;
	    	{return 3;}
	}
}
