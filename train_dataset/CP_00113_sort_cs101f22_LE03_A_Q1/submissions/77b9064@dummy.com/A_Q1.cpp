#include<iostream>

#define MAX 20

using namespace std;
void string_copy (char *dest, char* source) {
	int i;
	for(i=0;source[i]!=0;i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
	}


int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return +1;
if (second[i] == 0) return -1;
if (first[i] < second[i]) return +1;
if (first[i] > second[i]) return -1;
i++;
}
return 0;
}

void merge(char A[][MAX], char B1[][MAX],char B2[][MAX], int n1, int n2){
int cB1, cB2, cA; cB1 = cB2 = cA = 0; // counters for B1,B2,A respectively
while (cB1 < n1 && cB2 < n2){
	// copy an element from B1 to A as B1 has the smaller element
	if ((string_compare(B1[cB1],B2[cB2]))==1){string_copy(A[cA++],B1[cB1++]);} 
	// copy an element from B2 to A as B2 has the smaller element
	else if ((string_compare(B1[cB1],B2[cB2]))==-1) {string_copy(A[cA++],B2[cB2++]);}
	// both have equal-valued elements, copy from both to A
	else { string_copy(A[cA++],B1[cB1++]);string_copy(A[cA++],B2[cB2++]);} 
}
// at most one of the following two while loops will be entered (why?) 
// copy the remaining elements from  either B1 or B2 to A
while(cB1 < n1) string_copy(A[cA++],B1[cB1++]);
while(cB2 < n2) string_copy(A[cA++],B2[cB2++]);
}
void mergesort (char A[][MAX], int n){
if (n > 1){
		char B1[n/2][MAX], B2[n-n/2][MAX]; 
for (int i=0;i<n/2;i++) { string_copy(B1[i],A[i]); }
for (int i=n/2;i<n;i++) {string_copy(B2[i-n/2],A[i]); }
	mergesort(B1,n/2); mergesort (B2,n-n/2);
		merge(A,B1,B2,n/2,n-n/2);
}
}


int main(){

int n;

cin >> n;

char arr[n][MAX];

for(int i=0;i<n;i++){

cin >> arr[i];

}

mergesort(arr,n);

for(int i=0;i<n;i++){

cout << arr[i] << endl;

}

}
