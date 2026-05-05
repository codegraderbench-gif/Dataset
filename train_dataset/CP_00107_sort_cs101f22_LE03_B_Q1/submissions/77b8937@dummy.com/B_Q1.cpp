#include<iostream>
#define max 11
#define box 100
using namespace std;
void swap_string(char first[box],char second[box]){
char temp[box];
int i;
for ( i=0;first[i]!=0;i++){
    temp[i]=first[i];}
temp[i]=first[i];
 int j;
for (j=0;second[j]!=0;j++){
     first[j]=second[j];}
first[j]=second[j];
int k;
for ( k=0;temp[k]!=0;k++){
         second[k]=temp[k];}
second[k]=temp[k];
}

int string_compare(char*first,char*second){
int i=0;
while(true){
  if (first[i]==0&&second[i]==0)return 0;
  if (first[i]==0)return -1;
  if (second[i]=0)return +1;
  if (first[i]<second[i])return -1;
  if (first[i]>second[i])return +1;
  i++;
  }
return 0;
}

void string_sort(char C[box][11],int n){
int c=0;int  s=0;
int i,j;
for( i=1;i<n;i++){
    j=i;int a=string_compare(C[j-1],C[j]);
    while (j>0&&a==+1){
    swap_string(C[j-1],C[j]);
j=j-1;
s++;
}
       c++;
 }
for (int i=0;i<n;i++){
cout<<C[n-i-1]<<endl;}

cout<<c+1<<endl;
cout<<s;
}
int main(){
int n,c,s;
cin>>n;
char C[n][11];
for (int i=0;i<n+1;i++){
cin.getline(C[i],11);}
string_sort(C,n);


}
