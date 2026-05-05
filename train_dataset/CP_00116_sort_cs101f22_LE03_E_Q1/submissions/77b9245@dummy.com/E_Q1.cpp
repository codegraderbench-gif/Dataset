#include<iostream>
using namespace std;
int string_compare(char *A,char *B){
int i=0;
while(true){
if(A[i]==0) && B[i]==0)return 0;
if(A[i]==0)return 1;
if(A[i]<B[i]) return 1;
if(A[i]>B[i]) return -1;
i++;
}
return 0;
}
int inputStrings(char **A,int n){
int numString=0;
for(int j=1;j<n;j++){
int k=string_compare(a[numString],a[j]);
if(k==1) numString=j;}
return numString;
}
void myswap(char *&A,char *&B){
char *temp=A;
A=B;
B=temp;
}
void string_sort(char *&A,int n){
for(int i=n;i>0;i--){
int numString=inputString(A,n);
myswap(a[numString],A[i-1]);
}}

int main(){
int n;
cin>>n;
char *A=new char [n];
for(int i=0;i<n;i++){
A[i]=new char[10]; }

for(int i=0;i<n;i++){
cin.getline(A[numString],10);
}
int res=string_compare(A,B);
cout<<res;
int d=inputstring(*A,n);
cout<<d;
string_sort(A,n);
return 0;
}
