#include <iostream>
using namespace std;
#define MAX 100
void swap_string (char*a,char*b,int &l){
l++;
char p[MAX];
int i=0;
for (i=0;a[i]!=0;i++){
p[i]=a[i];
}p[i]=a[i];
int j=0;
for (j=0;b[j]!=0;j++){
a[j]=b[j];
} a[j]=b[j];
int k=0;
for (k=0;p[k]!=0;k++){
b[k]=p[k];
} b[k]=p[k];
}
int string_compare (char*a,char*b,int &k){
k++;
int i=0,j=0;
while(a[i]!=0&&b[j]!=0){
if (a[i]<b[j])return -1;
else if (a[i]>b[j])return 1;
else {i++;j++;}
}
return 0;
}
void string_sort (char A[][MAX],int n,int &k,int&l ){
for (int i=1;i<n;i++){
for (int j=i;j>0&&A[j-1][0]<A[j][0];j--){
int m=string_compare(A[j],A[j-1],k);
if (m==1) swap_string(A[j],A[j-1],l);
}
}
}
int main(){
int n;
cin>>n;int k=0;int l=0;
char A[n][MAX];
for (int i=0;i<n;i++){cin>>A[i];}
string_sort(A,n,k,l);
for (int i=0;i<n;i++){cout<<A[i]<<endl;}
cout<<k<<endl;
cout<<l;
}
