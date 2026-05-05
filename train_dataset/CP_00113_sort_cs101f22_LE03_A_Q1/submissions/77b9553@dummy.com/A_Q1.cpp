#include<iostream>
using namespace std;

int string_compare(char*a,char*b){
int ca=0,cb=0;
while(a[ca]!=0 && b[cb]!=0){
  if(a[ca]<b[cb]){return 1;}
  if(a[ca]>b[cb]){return -1;}
  if(a[ca]=b[cb]){ca++;cb++;}
}
if(a[ca]!=0 && b[cb]==0){return -1;}
if(b[cb]!=0 && a[ca]==0){return 1;}
}

void string_sort(char a[][11],int n){
for(int i=0;i<n-1;i++){
  cout<<string_compare(a[i],a[i+1])<<" ";
}
cout<<endl;
char b1[n/2][11],b2[n-n/2][11];
for(int i=0;i<n/2;i++){
  for(int j=0;j<11;i++){
	b1[i][j]=a[i][j];
}
}
}

void output(char a[][11],int n,int m){
for(int i=0;i<n;i++){
  for(int j=0;j<m;j++){
	cout<<a[i][j];
}cout<<endl;}
}

int main(){
int n,m=11;
cin>>n;
char a[n][11];
for(int i=0;i<n;i++){
  for(int j=0;j<m;j++){
	a[i][j]=0;
}}
for(int i=0;i<n;i++){
	cin>>a[i];}

output(a,n,m);
string_sort(a,n);
}
