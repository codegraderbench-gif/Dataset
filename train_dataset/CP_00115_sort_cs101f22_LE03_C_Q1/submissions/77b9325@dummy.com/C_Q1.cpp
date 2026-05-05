#include<iostream>
using namespace std;

void takeinput(char A[][11], int n){
	for(int i = 0; i<n; i++){
		cin >> A[i];
	}
}


int stringlen(char* A){
	int l = 1;
	int i = 0;
	while(A[i] != '\0'){
		l++;
		i++;
	}
	return l;
}

void printarray(char* A){
	int n = stringlen(A);
	for(int i = 0; i<n; i++){
		cout << A[i];
	}
}

void stringswap(char A[][11], int a, int b){
	for(int i = 0; i<11; i++){
		char temp = A[a][i];
		A[a][i] = A[b][i];
		A[b][i] = temp;
	}
}


int string_compare(char* A, char* B){
	int i = 0;
	while(true){
		if(A[i] == 0 && B[i] == 0){
			return 0;
		}
		if(A[i] == 0){
			return 1;
		}
		if(B[i] == 0){
			return -1;
		}
		if(A[i] > B[i]){
			return -1;
		}
		if(A[i] < B[i]){
			return 1;
		}
		i++;
	}
}

void string_sort(char A[][11], int n, int* numcompare, int* numswap){

	*numcompare = 0;
	*numswap = 0;
	
		
	for(int i = 0; i<n-1; i++){
		bool flag = false; 
		for(int j = 0; j<n-i-1; j++){
			
			*numcompare = *numcompare + 1;;		
			if(string_compare(A[j],A[j+1]) == 1){
				
				stringswap(A,j,j+1);
				flag = true;
				*numswap = *numswap + 1;
			}
		}
		if(flag == false){
			break;
		}			
	}
		
}
int main(){
	int n;
	int numcompare;
	int numswap;
	
	cin >> n;
	char A[n][11];
	takeinput(A, n);
	
	string_sort(A, n, &numcompare, &numswap);
	for(int i = 0; i<n; i++){
		printarray(A[i]);
		
	}
	cout << endl;
	cout << numcompare << " " << numswap;
	
	
	
}
	
	
	
	
