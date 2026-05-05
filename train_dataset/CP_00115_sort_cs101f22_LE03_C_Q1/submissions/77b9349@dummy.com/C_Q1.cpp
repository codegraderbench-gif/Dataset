#include<iostream>
using namespace std;
   void array_inp(char A[100][100], int n){
      for(int i=0;i<n;i++){
        cin.getline(A[i],100);}
        }
   int string_compare (char *A[j],char *A[j+1], int n){
   int j=0
    for( j=0;j<n;j++){
int i = 0;
while (true){
if (A[j][i]== 0 && A[j+1][i] == 0) return 0;
if (A[j][i] == 0) return +1;
if (A[j+1][i] == 0) return -1;
if (A[j][i] < A[j+1][i] return +1;
if (A[j][i] > A[j+1][i] return -1;
i++;
}}
return 0;
}
 int main(){
 int n;
 int j=0;
 char A[100][100];
 array_inp(A,n);
 string_compare(A[j],A[j+1]);
 return o;
 }
