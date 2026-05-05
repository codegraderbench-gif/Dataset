#include<iostream>
#define MAX 20
int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return +1;
i++;
}
return 0;
}
void myswap(char* m,char* n){
char s[MAX];int i=0;
for(i=0;m[i]!=0;i++){
s[i]=m[i];}s[i]=0;
for(i=0;n[i]!=0;i++){
m[i]=n[i];}m[i]=0;
for(i=0;s[i]!=0;i++){
n[i]=s[i];}n[i]=0;}

void string_sort(char a[][MAX],int n,int& l,int& z){
for(int i=1;i<=n-1;i++){
for(int j=i-1;j>=0;j--){
int k=string_compare(a[j+1],a[j]);l++;
if(k==-1){myswap(a[j+1],a[j]);z++;}
if(k==+1){break;}}}}

using namespace std;
int main(){
int n;int l,z;l=z=0;
cin>>n;
char a[n][MAX];
for(int i=0;i<=n-1;i++){
cin>>a[i];}
string_sort(a,n,l,z);
for(int i=n-1;i>=0;i--){
cout<<a[i]<<endl;}
cout<<l<<endl;
cout<<z;
}
