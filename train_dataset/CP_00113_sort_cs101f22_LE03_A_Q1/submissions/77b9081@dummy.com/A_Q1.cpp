#include <iostream>
using namespace std;
int string_compare(char *f,char *s){
int i=0;
while(true){
if(f[i]==0 && s[i]==0) return 0;
if(f[i]==0) return 1;
if(s[i]==0) return -1;
if(f[i]<s[i]) return 1;
if(f[i]>s[i]) return -1;
i++;
}
return 0;
}
void merge(char A[][11],char B1[][11],char B2[][11],int n1,int n2){
int cB1,cB2,cA;
cB1=cB2=cA=0;
while(cB1<n1 && cB2<n2){
if(string_compare(B1[cB1],B2[cB2]) == 1) A[cA++][11]=B1[cB1++][11];
else if(string_compare(B1[cB1],B2[cB2]) == -1) A[cA++][11]=B2[cB2++][11];
else {A[cA++][11] = B1[cB1++][11];
A[cA++][11] = B2[cB2++][11];
}
}
while(cB1<n1) A[cA++][11] = B1[cB1++][11];
while(cB2<n2) A[cA++][11] = B2[cB2++][11];
}
void string_sort(char A[][11],int n){
if(n>1){
char B1[n/2][11],B2[n-n/2][11];
for(int i=0;i<n/2;i++){
B1[i][11]=A[i][11];}
for(int i=n/2;i<n;i++){
B2[i-n/2][11]=A[i][11];}
string_sort(B1,n/2);
string_sort(B2,n-n/2);
merge(A,B1,B2,n/2,n-n/2);
}
}
int main(){
int n;
cin>>n;
char A[n][11];
for(int i=0;i<n;i++){
cin>>A[i];
}
string_sort(A,n);
for(int i=0;i<n;i++){
cout<<A[i];
cout<<endl;
}
}
