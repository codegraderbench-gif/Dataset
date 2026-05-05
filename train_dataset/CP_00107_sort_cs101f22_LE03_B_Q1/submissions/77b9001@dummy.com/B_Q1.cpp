#include<iostream>
#define MAX 100
using namespace std;
int p=0;
int q=0;

int string_compare(char A[][MAX],int i,int j){
q=q+1;
while(true){
int k=0;
if (A[i][k]==0 && A[j][k]==0) return 0;
if (A[i][k]==0) return -1;
if (A[j][k]==0) return 1;
if (A[i][k]<A[j][k]) return -1;
if (A[i][k]>A[j][k]) return 1;
k=k+1;
}
return 0;
}
char swap (char A[][MAX],int i,int j){
char temp[MAX];
int k=0;
while(A[i][k]!='/0'){
temp[k]=A[i][k];
k=k+1;
}
temp[k]='/0';
k=0;
while(A[j][k]!='/0'){
A[i][k]=A[j][k];
k=k+1;
}
A[i][k]='/0';
k=0;
while(temp[k]!='/0'){
A[j][k]=temp[k];
k=k+1;
}
A[j][k]='/0';
p=p+1;
}
void string_sort(char A[][MAX],int n){
for(int i=1;i<n;i++){
int j=i;
while(j>0 && string_compare(A,j-1,j)==-1){
swap (A,j-1,j);
}
}
}
int main(){
char A[MAX][MAX];
int n;
cin>>n;
for(int i=0;i<n;i++){
cin.getline(A[i],12);
string_sort(A,n);
for(int i=0;i<n;i++){
int k=0;
while(A[i][k]!='/0'){
cout<<A[i][k];
k=k+1;
}
cout<<endl;
}
cout<<p<<endl<<q;
}
}
