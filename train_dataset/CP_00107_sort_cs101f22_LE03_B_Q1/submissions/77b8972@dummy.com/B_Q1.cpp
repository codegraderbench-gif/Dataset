#include<iostream>
#include<cstring>
using namespace std;

int strcom=0;
int swaps=0;

int string_compare(char* A, char* B){
	strcom++;
	int i=0;
	while(A[i]!=0 and B[i]!=0){
	
		if(A[i]<B[i]) return 1;
		if(A[i]>B[i]) return -1;
		i++;
	}
	if(strlen(A)<strlen(B)) return 1;
	if(strlen(A)>strlen(B)) return -1;
	return 0;
}

void ss(char* A, char* B){
	swaps++;
	for(int i=0; i<12; i++){
	
		char t=A[i]; A[i]=B[i]; B[i]=t;
	}
}

void string_sort(char A[][12], int n){

	int i, j;
    for (i=1;i < n;i++){ 
        j = i;
        
        while (j > 0 && string_compare(A[j-1], A[j])==-1) {
            ss(A[j], A[j-1]);
            j = j - 1;
        }
    }
}


int main(){

	int n;
	cin>>n;
	char arr[n][12];
	
	for(int i=0; i<n; i++){
		cin>>arr[i];
	}
	
	string_sort(arr, n);
	
	for(int i=(n-1); i > -1; i--){
	
		cout<<arr[i]<<endl;
	}
	
	cout<<strcom<<endl<<swaps;
}
