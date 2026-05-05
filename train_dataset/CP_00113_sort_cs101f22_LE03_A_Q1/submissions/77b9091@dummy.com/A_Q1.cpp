#include<iostream>
using namespace std;
int string_compare(char*u,char*v){
int i=0;
while(true){
if(u[i]==0 && v[i]==0)return 0;
if(u[i]==0) return -1;
if(v[i]==0)return 1;
if(u[i]<v[i])return -1;
if(u[i]>v[i])return 1;
i++;}}

void merge(char b[15][12];char b1[15][12];char b2[15][12];int n1;int n2){
int cb1,cb2,cb;cb1=cb2=cb=0;
while(cb1<n1 && cb2<n2){
if(string_compare(b1[cb1],b2[cb2])==-1)b[cb++]=b1[cb1++];
else if(string_compare (b1[cb1],b2[cb2])==1)b[cb++]=b2[cb2++];
else if(string_compare(b1,[cb1],b2[cb2])==0){
b[cb++]=b1[cb1++];b[cb1]=b2[cb2++];}}
while(cb1<n1)b[cb++]=b1[cb1++];
while(cb2<n2)b[cb++]=b2[cb2++];}

void mergesort(char b[][12],int n){
if(n>1){
char b1[n/2][12],b2[n-n/2][12];
for(int i=0;i<n/2;i++){
for(int j=0;b[i][j]!=0;j++){
b1[i][j]=b[i][j];}}
for(int i=n/2;i<n;i++){
for(int j=0;b[i][j]!=0;j++){
b2[i][j]=b[i][j]; }}
mergesort(b1,n/2);mergesort(b2,n-n/2);
merge(b,b1,b2,n,n-n/2);}}

int main(){
int n;
cin>>n;
char b[15][12];

for(int i=0;i<n;i++){
char a[12];
for(int j=0;a[j]!=0;j++){
cin>>a[j];
b[i][j]=a[j];}}
mergesort(b,n);
for(int i=0;i<n;i++){
for(int j=0;b[i][j]!=0;j++){
cout<<b[i][j];}
cout<<endl;}}






