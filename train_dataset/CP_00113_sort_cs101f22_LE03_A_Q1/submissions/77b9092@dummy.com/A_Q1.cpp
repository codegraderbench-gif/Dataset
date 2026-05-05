#include<iostream>
using namespace std;
#define MAX 12

void print(char A[][MAX],int n){
 for(int i=0;i<n;i++){
  cout<<A[i]<<endl;
 }
}

void string_copy(char a[MAX],char b[MAX]){
int i=0;
 while(b[i]!=0){
  a[i]=b[i];
  i++;
 }
 a[i]=b[i];
}

int string_compare(char a[MAX],char b[MAX]){
 int i=0;
 while(true){
  if(a[i]==0 && b[i]==0) return 0;
  if(a[i]==0) return 1;
  if(b[i]==0) return -1;
  if(a[i]<b[i]) return 1;
  if(a[i]>b[i]) return -1;
  i++;
 }
return 2;
}

void char_merge(char A[][MAX],char B1[][MAX],char B2[][MAX],int n1,int n2){
 int c1=0,c2=0,c=0;
 while(c1<n1 && c2<n2){
  if(string_compare(B1[c1],B2[c2])==1) {string_copy(A[c],B1[c1]);c++;c1++;}
  else if(string_compare(B1[c1],B2[c2])==-1) {string_copy(A[c],B2[c2]);c++;c2++;}
  else if(string_compare(B1[c1],B2[c2])==0){
     string_copy(A[c],B1[c1]);c++;c1++;string_copy(A[c],B2[c2]);c++;c2++;
  }
 }
 while(c1<n1) {string_copy(A[c],B1[c1]);c++;c1++;}
 while(c2<n2) {string_copy(A[c],B2[c2]);c++;c2++;}

}

void string_sort(char A[][MAX],int n){
 if(n>1){
  char B1[n/2][MAX],B2[n-n/2][MAX];
  for(int i=0;i<n/2;i++) {string_copy(B1[i],A[i]);}
  for(int i=n/2;i<n;i++) {string_copy(B2[i-n/2],A[i]);}

  string_sort(B1,n/2);string_sort(B2,n-n/2);
  char_merge(A,B1,B2,n/2,n-n/2);
 }
}

int main(){
 int n;cin>>n;
 char A[n][MAX];
 for(int i=0;i<n;i++){
  cin>>A[i];
 }

 string_sort(A,n);
 print(A,n);
return 0;
}
