#include<iostream>
using namespace std;
	int i,j;

int isIncreasingDecreasing (int *A, int n){
	for (int i=0;i<(n-1);i++)
	{
		if(A[i]<A[i+1]);
		return 1;
	}
	for(int j=0;j<(n-1);j++)
	{
		if(A[i]>A[i+1]);
		return 2;
	}
}
	


int main(){
	int a[100],N,x;
	cin>>N;
	for(int i=0;i<N;i++)
	{
		cin>>a[i];
	}
	x=isIncreasingDecreasing(a,N);
	if(x%11==0) return 1;
	else if(x%2==0) return 2;
	else return 3;
	
	
	
	

}
