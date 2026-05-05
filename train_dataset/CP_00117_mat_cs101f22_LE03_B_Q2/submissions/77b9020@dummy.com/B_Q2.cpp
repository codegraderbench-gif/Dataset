#include <iostream>
using namespace std;
#define MAX 1000
void input_array(int arr[][MAX], int p, int q){
	for(int k=0; k<p; k++){
		for(int j=0; j<q; j++){
			cin>>arr[k][j];
		}
	}	
}
void print_array(int A[][MAX], int p, int q){
	for(int k=0; k<p; k++){
		for(int j=0; j<q; j++){
			cout<<A[k][j]<<" ";
		}
		cout<<endl;
	}	
}

void transpose(int A[][MAX], int ATranspose[][MAX], int n1, int n2){
	for(int i=0; i<n1; i++){
		for(int j =0; j<n2; j++){
			ATranspose[j][i]=A[i][j];
		}
	}
}
void multiply(int A[][MAX], int ATranspose[][MAX], int Af[][MAX], int n1, int n2){
	for(int i=0; i<n2;i++){
		for(int j=0; j<n2; j++){
			Af[i][j] = 0;
			for(int k =0; k<n1; k++){
				Af[i][j]= Af[i][j]+ ATranspose[i][k]*A[k][j];
			}
		}
	}
}
int main(){

	int n1, n2;
	cin>>n1>>n2;
	int A[n1][MAX];
	int ATranspose[n2][MAX];
	int Af[n2][MAX];
	input_array(A, n1, n2);
	transpose(A, ATranspose, n1, n2);
	multiply(A, ATranspose, Af, n1,n2);
	print_array(Af, n2, n2);
}