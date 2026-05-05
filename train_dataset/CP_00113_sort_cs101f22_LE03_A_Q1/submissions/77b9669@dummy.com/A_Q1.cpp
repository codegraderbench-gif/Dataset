#include<iostream>
using namespace std;
void print(char a[][20],int n){
for(int i=0;i<n;i++){
cout<<a[i]<<endl;
}
}
int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return +1;
if (first[i] > second[i]) return -1;
i++;
}
return 0 ;
}

void merge(char  A[][20], char B1[][20], char B2[][20], int n1, int n2){
int cB1, cB2, cA; cB1 = cB2 = cA = 0; // counters for B1,B2,A respectively
while (cB1 < n1 && cB2 < n2){
int i=string_compare(B1[cB1],B2[cB2]);
	if (i==1){for(int j=0;j<20;j++){ A[cA][j] = B1[cB1][j];} cA++;cB1++; }
	else if (i==-1){for(int j=0;j<20;j++){ A[cA][j] = B2[cB2][j];} cA++;cB2++; }
	else { for(int j=0;j<20;j++){
	       A[cA][j] = B1[cB1][j];}
cA++;cB1++;
               for(int j=0;j<20;j++){
	       A[cA][j] = B2[cB2][j];} cA++;cB2++;} 
}
// at most one of the following two while loops will be entered (why?) 
// copy the remaining elements from  either B1 or B2 to A
while(cB1 < n1){for(int j=0;j<20;j++){ A[cA][j] = B1[cB1][j];} cA++;cB1++;}
while(cB2 < n2){for(int j=0;j<20;j++){ A[cA][j] = B2[cB2][j];} cA++;cB2++;}
}
void string_sort(char A[][20],int n){
if (n > 1){
		char B1[n/2][20], B2[n-n/2][20]; 
for (int i=0;i<n/2;i++) 
{for(int j=0;j<20;j++){ B1[i][j] = A[i][j];} }

for (int i=n/2;i<n;i++) 
{for(int j=0;j<20;j++){ B2[i-n/2][j] = A[i][j];} }

//print(B1,n/2);
	string_sort(B1,n/2); string_sort(B2,n-n/2);
		merge(A,B1,B2,n/2,n-n/2);
}
}


void input(char a[][20],int n){
for(int i=0;i<n;i++){
cin>>a[i];
}
}

int main(){
int n;
cin>>n;
char a[n][20];
input(a,n);
string_sort(a,n);
//cout<<string_compare(a[0],a[1]);
print(a,n);
}
