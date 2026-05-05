#include<iostream>
using namespace std;

int strlength(int*A){
int l=0;
while(A[l]!='\0')l++;
return l;
}


int string_compare(char* A,char* B){
int i=0;
while(i>=0){
if(A[i]==0 && B[i]==0) return 0;
if(A[i]==0)return 1;
if(B[i]==0)return -1;
if(A[i]<B[i])return -1;
if(A[i]>B[i])return 1;
i++;
}
return 0;
}

void string_sort(char*t,int n){
for(int j=0;j<n;j++){
for(int i=0;i<n-j-1;i++){
int u=string_compare(*t[i],*t[i+1]);
if(u==-1)swap(*t[i],*t[i+1]);
}
}
for(int i=0;i<n;i++){
cout<<t[i]<<endl;
}
int y=((n)*(n-1))/2;
cout<<y;
}
}


int main(){
int n;
cout<<"Enter the no. of char strings"<<endl;
cin>>n;
char A[n][100];
for(int i=0;i<n;i++){
char s[100];
char*t[n];
cin>>s;
*t[i]=s;
int p=strlength(s);
for(int j=0;j<p;j++){
A[i][j]=s[j];
}
string_sort(t,n);
}






