#include<iostream>
using namespace std;
void stringswap(char* A,char *B,int &b){
 char s[12];int i;b++;
 for(i=0;i<12;i++){
   if(A[i]==0) break;
   s[i]=A[i];}
   s[i]=0;
 for(i=0;i<12;i++){
  if(B[i]==0) break;
  A[i]=B[i];}
  A[i]=0;
 for(i=0;i<12;i++){
  if(s[i]==0) break;
  B[i]=s[i];}
  B[i]=0;}
int string_compare(char* A,char* B,int &a){
  int i=0;a++;
  while(true){
    if(A[i]==0&&B[i]==0){return 0;}
    if(A[i]==0){return -1;}
    if(B[i]==0){return 1;}
    if(A[i]<B[i]){return -1;}
    if(A[i]>B[i]){return 1;}
    i++;
    }
    return 0;
    }
void string_sort(char C[][12],int n,int &a,int &b){
 int i,j; 
 for(i=1;i<n;i++){
    j=i;
   while(j>0 && string_compare(C[j-1],C[j],a)==1){
   stringswap(C[j-1],C[j],b);
   j=j-1;}
   }
 }
int main(){
int a=0,b=0;
int n;
cin>>n;
char C[n][12];
for(int i=0;i<n;i++){cin>>C[i];}
string_sort(C,n,a,b);
for(int i=n-1;i<n;i--){
   for(int j=0;j<12;j++){
     if(C[i][j]==0) break;
     cout<<C[i][j];}
     if(i<n-1) cout<<endl;}
     cout<<endl;
cout<<a<<endl<<b;}  
    
