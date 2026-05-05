#include<iostream>
using namespace std;
int string_compare(char* a, char* b, int& A){
A++;
int i=0;
for(; ;i++){
if(a[i]==0 && b[i]==0) {return 0;}
else if(a[i]>b[i] || b[i]==0) {return -1;}
else if(a[i]<b[i] || a[i]==0) {return 1;}}}

void swaap(int& B,char* a, char* b){
int temp[12];B++;
int i=0,j=0,k=0;
for(;b[i]!=0;i++){temp[i]=b[i];}
temp[i]=0;
for(;a[j]!=0;j++){b[j]=a[j];}
b[j]=0;
for(;temp[k]!=0;k++){a[k]=temp[k];}
a[k]=0;}

void string_sort(char a[][12], int n,int &B,int& A){
int i,j;
i=1;
for(;i<n;i++){
j=i;
while(j>0 && (string_compare(a[j-1],a[j],A)>=0)){
swaap(B,a[j-1],a[j]);
j=j-1;}}}

int main(){
int n; cin>>n;
char a[n][12];
for(int i=0;i<n;i++){
cin>>a[i];}
int A=0,B=0;
string_sort(a,n,B,A);
for(int i=0;i<n;i++){
cout<<a[i]<<endl;}
cout<<A<<endl<<B;}

