#include<iostream>
using namespace std;
#define max 12
int string_length(char*a){
int l=0;
while(a[l]!=0){
l++;
}
return l;
}
int string_compare(char*a,char*b){
int c1,c2;
c1=c2=0;
while(c1<string_length(a) && c2<string_length(b)){
if(a[c1]>b[c2]) return -1;
else if(a[c1]<b[c2]) return 1;
else{c1++; c2++;}
}
if(string_length(a)==string_length(b)) return 0;
else if(string_length(a)>string_length(b)) return -1;
else return 1; 
}
void merge(char *a[max],char *b1[max],char *b2[max],int n1,int n2){
int c,c1,c2;
c=c1=c2=0;
while(c1<n1 && c2<n2){
if(string_compare(b1[c1],b2[c2])==-1){a[c++]=b2[c2++];}
else if(string_compare(b1[c1],b2[c2])==1){a[c++]=b1[c1++];}
else{a[c++]=b1[c1++];
a[c++]=b2[c2++];
}
}
while(c1<n1){a[c++]=b1[c1++];}
while(c2<n2){a[c++]=b2[c2++];
}
}
void string_sort(char *a[max],int n){
if(n>1){
char *b1[n/2], *b2[n-n/2];
for(int i=0;i<n/2;i++){
b1[i]=a[i];
}
for(int j=0;j<n-n/2;j++){
b2[j]=a[j+n/2];
}
string_sort(b1,n/2); string_sort(b2,n-n/2);
merge(a,b1,b2,n/2,n-n/2);
}
}
int main(){
int n;
cin>>n;
char *a[n];
for(int i=0;i<n;i++){
a[i]=new char[max];
cin>>a[i];
}
string_sort(a,n);
for(int i=0;i<n;i++){
cout<<a[i];
if(i<n-1) cout<<endl;
}
for(int i=0;i<n;i++){
delete [] a[i];
}
}
