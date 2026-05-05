#include<iostream>
#include<cmath>
using namespace std;
#define MAX 100
void put_in(int A[][MAX], int m, int n){
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			cin >> A[i][j];
		}
	}
}

void trans(int A[][MAX], int AT[][MAX], int m, int n){
int x=max(m,n);
    for(int i=0;i<x;i++){
        for(int j=0;j<x;j++){
        AT[i][j] = A[j][i];
        }
    }
}

void compute_matrixtranspose_matrix_product(int A[][MAX], int m, int n, int ATA[][MAX]){
	int AT[MAX][MAX];
	trans(A,AT,m,n);
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			int sum=0;
			for(int k=0;k<m;k++){
				sum += AT[i][k] * A[k][j];
			}
			ATA[i][j]=sum;
		}
	}
}

void put_out(int A[][MAX], int n){
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			cout << A[i][j] << " " ;
		}
		cout << endl;
	}
}

int main(){
	int m,n;
	cin >> m >>n;
	int A[MAX][MAX];
	put_in(A,m,n);
	int ATA[MAX][MAX];
	compute_matrixtranspose_matrix_product(A,m,n,ATA);
	put_out(ATA,n);
}