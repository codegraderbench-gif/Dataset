#include<iostream>
using namespace std;
#define MAX 20

int string_compare (char *first, char *second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return +1;
i++;
}
return 0;
}

void merge(char A[MAX][MAX], char B1[MAX][MAX], char B2[MAX][MAX], int n1, int n2){
        int cB1, cB2, cA; cB1 = cB2 = cA = 0;
        while (cB1 < n1 && cB2 < n2){
                if(string_compare(B1[cB1],B2[cB2])==1){
                        int j=0;
                        while(B1[cB1][j]!='\0'){
                                A[cA][j]=B1[cB1][j];
                                        j++;
                        }
                cA++;cB1++;
        }
                else if(string_compare(B1[cB1],B2[cB2])==(-1)){
                        int j=0;
                        while(B2[cB2][j]!='\0'){
                                A[cA][j]=B2[cB2][j];
                                        j++;
                        }
                cA++;cB2++;
        }
                else {int j=0;
                        while(B1[cB1][j]!='\0'){
                                A[cA][j]=B1[cB1][j];
                                        j++;
                        }
                cA++;cB1++;}
        }
        while(cB1 < n1) {int j=0;
                        while(B1[cB1][j]!='\0'){
                                A[cA][j]=B1[cB1][j];
                                        j++;
                        }}
        while(cB2<n2){
                int j=0;
                        while(B2[cB2][j]!='\0'){
                                A[cA][j]=B2[cB2][j];
                                        j++;
        }}
}


void string_sort(char A[MAX][MAX],int n){
	if (n > 1){
		char B1[n/2][MAX], B2[n-n/2][MAX]; 
		for (int i=0;i<n/2;i++) { 
			int j=0;
			while(A[i][j]!='\0'){
				B1[i][j] = A[i][j]; 
				j++;}
		}
		for (int i=n/2;i<n;i++) { 
			int j=0;
			while(A[i][j]!='\0'){
				B2[i][j] = A[i-n/2][j]; 
				j++;}
		} 
		string_sort(B1,n/2); string_sort (B2,n-n/2);
		merge(A,B1,B2,n/2,n-n/2);
}
}

void output(char A[MAX][MAX],int n){
	for(int i=0;i<n;i++){
		int j=0;
		while(A[i][j]!='\0'){
		cout<<A[i][j];
		j++;}
	cout<<endl;}
}

int main(){
	int n;
	cin>>n;
	char arr[MAX][MAX];
	for(int i=0; i<n;i++){
		cin.getline(arr[i],12);
	}
	string_sort(arr,n);
	output(arr,n);
}
