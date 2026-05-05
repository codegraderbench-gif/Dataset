#include<iostream>
using namespace std;
bool string_compare(char B1[][12],char B2[][12],int i){
  int j=0;
  while(true){
    if(B1[j
  }
}
void merge(char A[][12],char B1[][12],char B2[][12],int n1,int n2){
  
}
void string_sort(char A[][12],int n){
  if(n>1){
    char B1[n/2][12],B2[n-n/2][12];
    for(int i=0;i<n/2;i++){
       for(int j=0;A[i][j]!='\0';j++) B1[i][j]=A[i][j];
    }
    for(int i=n/2;i<n;i++){
       for(int j=0;A[i][j]!='\0';j++) B2[i-n/2]=A[i][j];
    }
    string_sort(B1,n/2); string_sort(B2,n-n/2);
    merge(A,B1,B2,n/2,n-n/2);
  }
}
int main(){
 int n; cin>>n; char A[n][12];
 for(int i=0;i<n;i++) cin.getline(A[i],12);
   string_sort(A,n);
 for(int i=0;i<n;i++){
    for(int j=0;A[i][j]!=\'0';j++) cout<<A[i][j];
    cout<<endl;
 }
}
