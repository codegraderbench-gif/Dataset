
#include<iostream>
using namespace std;
#define MAX 100
int string_compare (char first[][MAX], char  second[][MAX]){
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

void merge (char A[][MAX], char B1[][MAX], char B2[][MAX], int n1, int n2){
int cB1, cB2, cA; cB1 = cB2 = cA = 0; // counters for B1,B2,A respectively
int i=0;
while(B1[i][cB1]!=0&&B2[i][cB2]!=0)
while (cB1 < n1 && cB2 < n2){
        // copy an element from B1 to A as B1 has the smaller element
        if (string_compare(B1[i][cB1] , B2[i][cB2])==-1) A[i][cA++] = B1[i][cB1++]; 
        // copy an element from B2 to A as B2 has the smaller element
        else if (string_compare(B1[i][cB1] , B2[i][cB2])==1)) A[i][cA++] = B2[i][cB2++];
        // both have equal-valued elements, copy from both to A
        else { A[i][cA++] = B1[i][cB1++]; A[i][cA++] = B2[i][cB2++];} 
}i++;
// at most one of the following two while loops will be entered (why?) 
// copy the remaining elements from  either B1 or B2 to A 
}

void mergesort (char A[][MAX], int n){
if (n > 1){
		char B1[n/2][MAX], B2[n-n/2][MAX]; 
for (int i=0;i<n/2;i++) {for(int k=0;A[i][k]!=0;k++) 
B1[i][k] = A[i][k]; }
for (int i=n/2;i<n;i++) {for(int k=0;A[i][k]!=0;k++) 
 B2[i-n/2][k] = A[i][k]; }
	mergesort(B1,n/2); mergesort (B2,n-n/2);
		merge(A,B1,B2,n/2,n-n/2);
}
}
/*void merge (char A[][MAX], char B1[][MAX], char B2[][MAX], int n1, int n2){
int cB1, cB2, cA; cB1 = cB2 = cA = 0; // counters for B1,B2,A respectively
int i=0;
while(B1[i][cB1]!=0&&B2[i][cB2]!=0)
while (cB1 < n1 && cB2 < n2){
	// copy an element from B1 to A as B1 has the smaller element
	if (string_compare((B1[i][cB1] , B2[i][cB2])==-1) A[cA++] = B1[cB1++]; 
	// copy an element from B2 to A as B2 has the smaller element
	else if (string_compare(B1[cB1] , B2[cB2])==1) A[i][cA++] = B2[i][cB2++];
	// both have equal-valued elements, copy from both to A
	else { A[i][cA++] = B1[i][cB1++]; A[i][cA++] = B2[i][cB2++];} 
}i++;
// at most one of the following two while loops will be entered (why?) 
// copy the remaining elements from  either B1 or B2 to A
}
while(cB1 < n1) A[i][cA++] = B1[i][cB1++];i++;
while(cB2 < n2) A[i][cA++] = B2[i][cB2++];i++;
}*/
/*int string_compare (char first[][MAX], char  second[][MAX]){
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
*/



int main(){
int n;
cin>>n;
char A[n+1][MAX];
for(int i=0;i<n;i++)
{cin>>A[i];}
mergesort(A,n);
for(int i=0;i<n;i++)
{cout<<A[i];}

}

