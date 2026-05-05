#include <iostream>
using namespace std;

int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return +1;
i++;
}}

void merge(char A[][12], char B1[][12], char B2[][12], int n1, int n2){
int cB1, cB2, cA; cB1 = cB2 = cA = 0; // counters for B1,B2,A respectively
while (cB1 < n1 && cB2 < n2){
	// copy an element from B1 to A as B1 has the smaller element
	if (string_compare(B1[cB1],B2[cB2])==(-1)) {for(int i=0;i<12;i++){A[cA++][i] = B1[cB1++][i];}} 
	// copy an element from B2 to A as B2 has the smaller element
	else if (string_compare(B1[cB1],B2[cB2])==1){for(int i=0;i<12;i++){ A[cA++][i] = B2[cB2++][i];}}
	// both have equal-valued elements, copy from both to A
	else {for(int i=0;i<12;i++){ A[cA++][i] = B1[cB1++][i]; A[cA++][i] = B2[cB2++][i];}} 
}
// at most one of the following two while loops will be entered (why?) 
// copy the remaining elements from  either B1 or B2 to A
while(cB1 < n1){for(int i=0;i<12;i++){ A[cA++][i] = B1[cB1++][i];}}
while(cB2 < n2) {for(int i=0;i<12;i++){A[cA++][i] = B2[cB2++][i];}}
}



void mergesort (char A[][12],int n){
if (n > 1){
		char B1[n/2][12], B2[n-n/2][12]; 
for (int i=0;i<n/2;i++) {for(int j=0;j<12;j++){ B1[i][j] = A[i][j];} }
for (int i=n/2;i<n;i++) {for(int j=0;j<12;j++){ B2[i-n/2][j] = A[i][j];} }
	mergesort(B1,n/2); mergesort (B2,n-n/2);
		merge(A,B1,B2,n/2,n-n/2);
}
}





int main(){
int n;
cin>>n;
char  c[n][12];
for (int i=0;i<n;i++){cin>>c[i];cout<<endl;}

mergesort(c,n);
for (int i=0;i<n;i++){cout<<c[i];cout<<endl;}


}

