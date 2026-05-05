#include <iostream>
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <cmath>
using namespace std;

#define MAX 200

void transpose (int A[][MAX], int ATranspose[][MAX], int n1, int n2) {
    int i,j=0;
    for(i=0;i<n1;i++) {
        for(j=0;j<n2;j++) {
            ATranspose[j][i]=A[i][j];
        }
    }
}

void display (int A[][MAX], int n1, int n2) {
	int i,j=0;
	for(i=0;i<n1;i++) {
        	for(j=0;j<n2;j++) {
            	cout<<A[i][j]<<" ";
        }
        cout<<endl;
    }
}

void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX]) {
	int i=0,j=0,k=0;
	int product[n][MAX];
	for(i=0;i<n;i++) {
        	for(j=0;j<n;j++) {
        	product[i][j]=0;
        		for(k=0;k<m;k++) {
			product[i][j] = product[i][j] + ATA[i][k]*A[k][j];
			}
		}
	}
	display(product,n,n);
}

void input (int A[][MAX], int n1, int n2) {
	int i,j=0;
	for(i=0;i<n1;i++) {
        	for(j=0;j<n2;j++) {
            	cin>>A[i][j];
            	}
        }
}

int main() {
	int n1,n2=0;
	cin>>n1>>n2;
	int matrix[n1][MAX];
	int matranspose[n2][MAX];
	input(matrix,n1,n2);
	transpose(matrix,matranspose,n1,n2);
//	cout<<endl;
//	display(matrix,n1,n2);
//	cout<<endl;
//	display(matranspose,n2,n1);
	compute_matrixtranspose_matrix_product(matrix,n1,n2,matranspose);
}
