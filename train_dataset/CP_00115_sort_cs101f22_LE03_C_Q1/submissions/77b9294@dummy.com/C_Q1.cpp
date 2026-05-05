#include <iostream>
using namespace std;
int k=0;
int g=0;
void input(char s[][12],int n){
for(int i=0;i<n;i++){
cin>>s[i];}}

void swap(char*a,char*b){
char t=*a;
*a=*b;
*b=t;}

int com(char*f,char*s){
int i=0;
while(true){
if(f[i]==0 && s[i]==0)return 0;
if(f[i]==0)return -1;
if(s[i]==0)return 1;
if(f[i]<s[i])return -1;
if(f[i]>s[i])return 1;
i++;}
return 0;}

void sort(char a[][12],int n){
int i,j;
for(i=0;i<n;i++){
for(j=0;j<n-i-1;j++){
k++;
if (com(a[j],a[j+1])== -1){

for(int u=0;u<12;u++){
g++;
swap(a[j][u],a[j+1][u]);}}}}}



int main(){
int n;
cin>>n;
char s[20][12];
for(int i=0;i<n;i++){
cin>>s[i];}
sort(s,n);
for(int j=0;j<n;j++){
cout<<s[j]<<endl;}
cout<<k<<endl<<g;}



