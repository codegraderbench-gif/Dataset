#include<iostream>
#include<cstring>
using namespace std;
int string_compare(int *A,int *B){
for(int i=0;i<11;i++){
if(A[i]<B[i]){
return 1;
break;
}
else if(A[i]>B[i]){
return -1;
break;
}
if(i==11) return 0;
}
}
void swap(char *A,char *B){
char *temp;
strcpy(A,temp);
strcpy(B,temp);
strcpy(B,A);
}
void string_sort(int n,char A[][100]){
int p;
for(int i=0;i<n-1;i++){
for(int j=0;j<n-i-1;j++){
p=2;
}
p=string_compare(A[j][n],A[j+1][n]);
if (p==-1){
swap(A[j][n],A[j+1][n]);
}
while
}}}
int main(){
int n;
int A[100][100];
cin>>n;
for(int i=0;i<n;i++){
cin.getline(A[i][],12);
}
string_compare(n,A);
for(int i=0;i<n;i++){
cout<<A[i][]<<endl;
}
}






