#include<iostream>
using namespace std;
#define M 15
void intake(char**A,int n){
for(int i=0;i<n;i++){
cin>>A[i];
}
}
int string_compare(char*a,char*b){
int i=0;
while(i<13){
if(a[i]==0 && b[i]==0) return 0;
if(a[i]==0) return 1;
if(b[i]==0) return -1;
if(a[i]>b[i]) return- 1;
if(a[i]<b[i]) return 1;
i++;}
}
void pas(char*a,char*b){
for(int i=0;i<13;i++)a[i]=b[i];
}

void merge(char**A,char**b1,char** b2,int n1,int n2){
int i=0,j=0;
while(i<n1 && j<n2){
if(string_compare(b1[i],b2[j])==1){pas(A[i+j],b1[i]);i++;}
else if(string_compare(b1[i],b2[j])==-1){pas(A[i+j],b2[j]);j++;}
else if(string_compare(b1[i],b2[j])==0){pas(A[i+j],b1[i]);i++;pas(A[i+j],b2[j]);j++;}
}
while(i<n1){
pas(A[i+j],b1[i]);
i++;}
while(j<n2){
pas(A[i+j],b2[j]);
j++;
}
}
void string_sort(char** A,int n){
if(n>1){
char* b1[n/2],*b2[n-n/2];
for(int i=0;i<n/2;i++){
pas(b1[i],A[i]);}
for(int j=0;j<n-n/2;j++){
pas(b2[j],A[n/2+j]);}
string_sort(b1,n/2);
string_sort(b2,n-n/2);
merge(A,b1,b2,n/2,n-n/2);
}
}
int main(){
int n;
cin>>n;
char* A[n];
intake(A,n);
string_sort(A,n);
for(int i=0;i<n;i++)cout<<A[i];
}
