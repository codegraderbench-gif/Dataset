#include <iostream>
#define max 100
using namespace std;
int p=0;
int q=0;


int string_compare(char a[][max],int n1,int n2){
int i=0;
while(true){
if(a[n1][i]==0&&a[n2][i]==0)return 0;
if(a[n1][i]==0)return -1;
if(a[n2][i]==0)return 1;
if(a[n1][i]>a[n2][i])return 1;
if(a[n1][i]<a[n2][i])return -1;
i++;}}


void string_swap(char a[][max],int n1,int n2){
for(int i=0;i<max;i=i+1){swap(a[n1][i],a[n2][i]);}}


void string_sort(char a[][max],int n){
int i,j;
for(i=1;i<n;i=i+1){
j=i;
while(j>0){
int x=string_compare(a,j-1,j);
p=p+1;
if(x==-1){string_swap(a,j-1,j);
j=j-1;
q=q+1;}
else break;}}}


int main(){
int n;
cin>>n;
char a[n][max];
for(int i=0;i<n;i=i+1){cin>>a[i];}
string_sort(a,n);
for(int i=0;i<n;i=i+1){cout<<a[i]<<endl;}
cout<<p<<endl<<q;
}
