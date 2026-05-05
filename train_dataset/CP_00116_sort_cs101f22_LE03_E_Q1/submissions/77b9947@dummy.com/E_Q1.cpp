#include <iostream>
#define MAX 11
using namespace std;
void input_matrix(char A[MAX][2], int n){
cin.getline(A,n);
for(int i=0; i<n; i++){
	for(int j=0; j<2; j++){
	cout << "Enter the string at row" << i << ", column " << j << endl;
		cin >> A[i][j];
		}
	}
}
void matrix(char A[MAX][2], int n){
	for (int i=0; i<n; i++){
		for(int j=0; j<2; j++){
		cout << A[i][j] << " ";
		}
	cout << endl;
		}
	cout << endl;
}
int main(){
char A[MAX][2];
int n;

input_matrix(A,n);
matrix(A,n);
}
		
