#include<iostream>
using namespace std;
int strlen(char*a){
int l=0;
while(a[l]!=0){l++;}}
void myswap(char *a,char *b){
char*temp;
for(int i=0;i<strlen(a);i++){temp[i]=a[i];}
temp[strlen(a)]=0;
for(int i=0;i<strlen(b);i++){a[i]=b[i];}
a[strlen(b)]=0;
for(int i=0;i<strlen(b);i++){b[i]=temp[i];}
b[strlen(temp)=0;}
int string_compare(char*a,char*b){
int i=0;
while(true){
if(a[i]==0 && b[i]==0) return 0;
if(a[i]==0) return 1;
if(b[i]==0) return -1;
if(a[i]<b[i]) return 1;
if(a[i]>b[i]) return -1;
}
}
void string_sort(char**a,int n,int &p,int &q){
int i,j;q=0;p=0;
for(i=1;i<n;i++){
j=i;
while(j>0 && string_compare(a[j-1],a[j])==1){
for(int i=0;i<11;i++){myswap(a[j-1],a[j]);}q++;p++;
j--;}
while(j>0 && string_compare(a[j-1],a[j])!=1){
p++;j--;}
}}
void input(char**a,int n){
for(int i=0;i<n;i++){cin.getline(a[i],11);}}
void output(char**a,int n){
for(int i=0;i<n;i++){cout<<a[i]<<endl;}}
int main(){
char**a;int n,p,q;
cin>>n;
a=new char*[n];
for(int i=0;i<n;i++){a[i]=new char[11];}
input(a,n);
string_sort(a,n,p,q);
output(a,n);
cout<<p<<endl;
cout<<q;
}
