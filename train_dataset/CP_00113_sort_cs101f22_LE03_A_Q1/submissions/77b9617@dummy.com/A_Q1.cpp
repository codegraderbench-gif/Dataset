#include<iostream>
using namespace std;
int string_compare(char* A, char* B){
        int i=0;
        while(A[i]!=0 && B[i]!=0){
                if(A[i]<B[i]){
                        return 1;
                }
                if(A[i]>B[i]){
                        return -1;
                }
                i++;
        }
        if(A[i]!=0){return -1;}
        else if(B[i]!=0){return 1;}
        else{return 0;}

}

void merge(char A[][12], char b1[][12], char b2[][12], int n1, int n2){
int cB1, cB2, cA; cB1 = cB2 = cA = 0;
while (cB1 < n1 && cB2 < n2){
	if (string_compare(b1[cB1] , b2[cB2])==1){
		for(int i=0; i<12; i++){ 
			A[cA][i] = b1[cB1][i];}
			cA++; 
			cB1++;
	} 
	else if (string_compare(b1[cB1] , b2[cB2])==-1){
		for(int i=0; i<12; i++){ 
			A[cA][i] = b2[cB2][i];}
			cA++;
			cB2++;
	}
	else {
		for(int i=0; i<12; i++){ 
			A[cA][i] = b1[cB1][i];}
			cA++; 
			cB1++; 
		for(int i=0; i<12; i++){ 
			A[cA][i] = b2[cB2][i];}
			cA++; cB2++;
	} 
}
while(cB1 < n1){for(int i=0; i<12; i++){ A[cA][i] = b1[cB1][i];};cA++; cB1++;}
while(cB2 < n2){for(int i=0; i<12; i++){ A[cA][i] = b2[cB2][i];};cA++; cB2++;}
}

void string_sort(char A[][12], int n){
	if (n > 1){
		char b1[n/2][12], b2[n-n/2][12]; 
		for (int i=0;i<n/2;i++) {for(int j=0; j<12; j++){ b1[i][j] = A[i][j];} }
		for (int i=n/2;i<n;i++) {for(int j=0; j<12; j++) b2[i-n/2][j] = A[i][j]; }
		string_sort(b1,n/2); string_sort(b2,n-n/2);
		merge(A,b1,b2,n/2,n-n/2);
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
	for(int i=0; i<n; i++){cout<<arr[i]<<endl;}
	return 0;
}
