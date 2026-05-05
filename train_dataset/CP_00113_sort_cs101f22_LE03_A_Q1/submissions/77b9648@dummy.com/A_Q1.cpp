#include <iostream>
#define MAX 100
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
}
return 0;
}
void merge(char *A[], char *B1[], char *B2[], int n1, int n2){
int cB1, cB2, cA; cB1 = cB2=cA=0; // counters for B1,B2,A respectively
int k=string_compare(B1[cB1],B2[cB2]);
while (cB1 < n1 && cB2 < n2){
        // copy an element from B1 to A as B1 has the smaller element
        if (k==-1) A[cA++] = B1[cB1++]; 
        // copy an element from B2 to A as B2 has the smaller element
        else if (k==1) A[cA++] = B2[cB2++];
        // both have equal-valued elements, copy from both to A
        else { k==0; A[cA++] = B2[cB2++];} 
}
// at most one of the following two while loops will be entered (why?) 
// copy the remaining elements from  either B1 or B2 to A
while(cB1 < n1) A[cA++] = B1[cB1++];
while(cB2 < n2) A[cA++] = B2[cB2++];
}

void mergesort (char *A[], int n){
if (n > 1){
		char *B1[n/2], *B2[n-n/2]; 
for (int i=0;i<n/2;i++) { B1[i] = A[i]; }
for (int i=n/2;i<n;i++) { B2[i-n/2] = A[i]; }
	mergesort(B1,n/2); mergesort (B2,n-n/2);
		merge(A,B1,B2,n/2,n-n/2);
}
}

int main(){int n;
	cin >>n;

char name[n][12];
cout << "Enter at most n names with at most 11 characters each:\n";
for (int j=0;j<n+1;j++){
	cin.getline(name[j],12);
}
cout << "The names are:\n";
for (int i=0; i<n+1; i++)
cout << name[i] << endl;
mergesort(*name[],n);
for (int r=0; r<n+1; r++)
cout << name[r] << endl;
}
