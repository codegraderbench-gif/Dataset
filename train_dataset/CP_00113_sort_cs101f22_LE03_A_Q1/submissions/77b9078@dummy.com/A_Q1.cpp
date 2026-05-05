#include <simplecpp>
int sc (char *first, char * second){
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

void merge(char A[15][11], char B1[15][11], char B2[15][11], int n1, int n2){
int cB1, cB2, cA; cB1 = cB2 = cA = 0; 
while (cB1 < n1 && cB2 < n2){
	if (sc(B1[cB1],B2[cB2])==-1) { for(int j=0;j<11;j++)A[cA][j] = B1[cB1][j];cA++;cB1++;} 
	
	else if (sc(B1[cB1],B2[cB2])==1) {for(int j=0;j<11;j++)A[cA][j] = B2[cB2][j];cA++;cB2++;}
	
	else {for(int j=0;j<11;j++){A[cA++][j] = B1[cB1++][j]; A[cA++][j] = B2[cB2++][j];}}
}
// at most one of the following two while loops will be entered (why?) 
// copy the remaining elements from  either B1 or B2 to A
while(cB1 < n1) {for(int j=0;j<11;j++){A[cA++][j] = B1[cB1++][j];}}
while(cB2 < n2) {for(int j=0;j<11;j++){A[cA++][j] = B2[cB2++][j];}
}}
void mergesort (char A[15][11], int n){
if (n > 1){
		char B1[n/2][11], B2[n-n/2][11]; 
for (int i=0;i<n/2;i++) { for (int j=0;j<11;j++){B1[i][j] = A[i][j];} }
for (int i=n/2;i<n;i++) { for (int j=0;j<11;j++){B2[i-n/2][j] = A[i][j];} }
	mergesort(B1,n/2); mergesort (B2,n-n/2);
		merge(A,B1,B2,n/2,n-n/2);
}
}

main_program {
int n;cin>>n;char A[15][11];
for(int i=0;i<n;i++){
 cin>>A[i];}
 mergesort(A,n);
 for(int i=0;i<n;i++){
 cout<<A[i]<<endl;}
 }


 
  
    
   
