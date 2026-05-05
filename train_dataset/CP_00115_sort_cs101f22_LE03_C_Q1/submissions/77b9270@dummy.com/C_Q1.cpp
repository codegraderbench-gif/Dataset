#include<iostream>
using namespace std;
void swap(int* a,int* b){
int temp=*a;
*a=*b;
*b=temp;}


void string_sort(char* A,int n){
int max=A[0];
for(int i=0;i<n-1;i++){
   if(A[i]<A[i+1]){
   swap(&A+i,&A+i+1);}
   max=A[i+1];}

}
void string_compare(int n){
char B[n];
char C[n];
for(int i=0;i<n;i++){
cin>>B[i];}
for(int i=0;i<n;i++){
cin>>C[i];}
int j=0;
if(B[j]>C[j]){cout<<"1";}
else if(B[j]<C[j]){cout<<"-1";}
else if(B[j]==C[j]){
int i=1;
if(B[i]>C[i]){cout<<"1";}
else if(B[i]<C[i]){cout<<"-1";}
}

}
   

int main(){
int n;
cin>>n;
char A[n];
for(int i=0;i<n;i++){
cin>>A[i];}

string_compare(n);
string_sort(A,n);

}
