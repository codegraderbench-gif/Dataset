#include <iostream>
using namespace std;
#define MAX 11


void get2Dstring (char A[][MAX], int n){
int j;
for(j=0;j<n;j++){
	cout << “enter the string of A at row: “ << j << endl;
			cin >> A[j][MAX];
	}
} 

int string_compare (char *first, char *second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return 1;
if (second[i] == 0) return -1;
if (first[i] < second[i]) return 1;
if (first[i] > second[i]) return -1;
i++;
}
return 0; }



void string_sort (int *A[][MAX], int *B1[][MAX], int *B2[][MAX], int n)  {
int cB1, cB2, cA; cB1 = cB2 = cA = 0; // counters for B1,B2,A respectively
while (cB1 < 11 && cB2 < 11){
	
	if (string_compare (B1[cB1], B2[cB2])== -1) A[cA++] = B1[cB1++]; 
	
	else if (string_compare (B1[cB1], B2[cB2])== 1) A[cA++][MAX] = B2[cB2++][MAX];
	
	else { A[cA++][MAX] = B1[cB1++][MAX]; A[cA++][MAX] = B2[cB2++][MAX];
	}
} 

while(cB1 < n1) A[cA++][MAX] = B1[cB1++][MAX];
while(cB2 < n2) A[cA++][MAX] = B2[cB2++][MAX];}

void mergesort (int *A, int n){
if (n > 1){
		int B1[n/2][MAX], B2[n-n/2][MAX]; 
for (int i=0;i<n/2;i++) { B1[i][MAX] = A[i][MAX]; }
for (int i=n/2;i<n;i++) { B2[i-n/2][MAX] = A[i][MAX]; }
	mergesort(B1,n/2); mergesort (B2,n-n/2);
		string_sort(A,B1,B2,n/2,n-n/2);
}} 

void display2dstring (char A[][MAX], int n) {
int j;
for(j=0;j<n;j++){
	cout << “the string of A at row: “ << j << "is" <<endl;
			cout << A[j][MAX] <<endl;
	}
}  


int main () {
int n, i;
cin >> n;
char A[MAX][MAX];
get2dstring (A, n);
mergesort (A, n);
display2dstring (A, n);

}

