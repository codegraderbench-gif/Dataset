
#include<iostream>
#include<cstring>
#define Max 1000
using namespace std;

int string_compare(char A[],char B[]){
    int i=0;
    while(i<11){
     if(A[i]<B[i])return 1;
      else if(A[i]>B[i])return -1;
       else if(A[i]==B[i]){i++;}}
   return 0;} 

void string_sort(char**A,int n,int &l,int &m){
    
   for(int i=1;i<n;i++){
    for(int j=i;j>0;j--){
      if(string_compare(A[j],A[j-1])==-1){
        for(int i=0;i<11;i++){
        char p = A[j][i];
        A[j][i]=A[j-1][i];
        A[j-1][i]=p;
        }l=l+1;
       }
      m=m+1;
    }
   }
}


int main(){
int n,q;
cin>>q;
n=q+1;

char**cha= new char*[n];
  for(int i=0;i<n;i++){
  cha[i]=new char[12];
  }
for(int i=0;i<n;i++){
  cha[i][12]=0;}


for(int i=0;i<n;i++){
cin.getline(cha[i],11);
}
    int l=0,m=0;   
     string_sort(cha,n,l,m);
   for(int i=0;i<n;i++){
    for(int j=0;j<11;j++){
     cout<<cha[i][j];
    }
   cout<<endl;
   }
  cout<<m<<endl<<l<<endl;
return 0;
}  


