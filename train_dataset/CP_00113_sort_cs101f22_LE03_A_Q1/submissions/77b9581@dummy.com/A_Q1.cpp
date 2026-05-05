#include<iostream>
using namespace std;

void in_arr(char A[][12], int n){
for(int i=0; i<n; i++){
cin>>A[i];
}
}
int string_compare(char *X, char *Y){
int i=0;
while(true){
if(X[i]==0 && Y[i]==0) return 0;
if(X[i]==0) return -1;
if(Y[i]==0) return +1;
if(X[i]<Y[i]) return -1;
if(X[i]>Y[i]) return +1;
i++;
}
return 0;
}
void copy_string(char *s, char *t){
while(*s++=*t++);
}
void merge(char A[][12], char B[][12], char C[][12], int n1, int n2){
int cB, cC, cA; cB=cC=cA=0;
while(cB<n1 && cC<n2){
if(B[cB]<C[cC]) A[cA++]=B[cB++]; 
else if(B[cB]>C[cC]) A[cA++]=C[cC++];

else {
A[cA++]=B[cB++];
A[cA++]=C[cC++];
} 
}
while(cB<n1) A[cA++]=B[cB++];
while(cC<n2) A[cA++]=C[cC++];
}
void string_sort(char A[][12], int n){
if(n>1){
char B[n/2][12], C[n-n/2][12]; 
for(int i=0; i<n/2; i++){
copy_string(B[i], A[i]);
}
for(int i=n/2; i<n; i++){
copy_string(C[i-n/2], A[i]);
}
mergesort(B, n/2); mergesort (C, n-n/2);
merge(A, B, C, n/2, n-n/2);
}
}
int main(){
char A[100][100];
int n;
cin>>n;
in_arr(A, n);
string_sort(A, n);
}
