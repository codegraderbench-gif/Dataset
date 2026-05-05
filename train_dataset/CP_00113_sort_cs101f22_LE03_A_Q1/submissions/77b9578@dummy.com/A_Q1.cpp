#include <iostream>
using namespace std;
void read_string(char A[][12],int n){
for(int i=0;i<n;i++){
cin>>A[i];
}
}
int string_compare(char *first, char *second){
int i=0;
while(true){
if (first[i]==0&&second[i]==0) return 0;
if (first[i]==0) return 1;
if(second[i]==0) return -1;
if(first[i]<second[i]) return 1;
if(first[i]>second[i]) return -1;
i++;
}
return 0;
}
void string_copy(char *dest, char *source){
int i;
for(i=0;source[i]!='\0';i++){
dest[i]=source[i];
}
dest[i]=source[i];
}
void merge(char A[][12], char B1[][12], char B2[][12], int n1, int n2){
int cB1, cB2,cA; cB1=cB2=cA=0;
while(cB1<n1&&cB2<n2){
if(string_compare(B1[cB1],B2[cB2])==1){
string_copy(A[cA],B1[cB1]);
cA++;
cB1++;
}
else if(string_compare(B1[cB1],B2[cB2])==-1){
string_copy(A[cA],B2[cB2]);
cA++;
cB2++;
}
else{
string_copy(A[cA],B1[cB1]); cA++; cB1++;
string_copy(A[cA],B2[cB2]); cA++; cB2++;
}
}
while(cB1<n1){
string_copy(A[cA],B1[cB1]);
cA++; cB1++;
}
while(cB2<n2){
string_copy(A[cA],B2[cB2]);
cA++; cB2++;
}
}
void mergesort(char A[][12], int n){
if(n>1){
char B1[n/2][12], B2[n-n/2][12];
for(int i=0;i<n/2;i++){string_copy(B1[i],A[i]);}
for(int i=n/2;i<n;i++){string_copy(B2[i-n/2],A[i]);}
mergesort(B1,n/2); mergesort(B2,n-n/2);
merge(A,B1,B2,n/2,n-n/2);
}
}
void display_string(char A[][12],int n){
for(int i=0;i<n;i++){
for(int j=0;A[i][j]!=0;j++){
cout<<A[i][j];
}
cout<<endl;
}
}
int main(){
int n;
cin>>n;
char A[n][12];
read_string(A,n);
mergesort(A,n);
display_string(A,n);
}
