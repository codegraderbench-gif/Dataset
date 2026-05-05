#include<iostream>
using namespace std;
#include<cmath>

void f(int* A,int N){
	int maxnum=0;
	int mi=0;
	for(int j=0;j<N;j++){
		int k=1;
		for(int i=j+1;i<N;i++){
			if(A[j]==A[i]){
				k++;
			}
		}
		if(k>maxnum){
			maxnum=k;mi=j;
		}
	}
	cout<<A[mi]<<" "<<maxnum;
}

int main(){
	int N;cin>>N;
	int A[N];
	for(int j=0;j<N;j++){
		cin>>A[j];
	}
	f(A,N);
}
