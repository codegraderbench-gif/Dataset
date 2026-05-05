#include<iostream>
using namespace std;
int string_compare(char* first,char* second,int& x){
int i=0;
x++;
while(true){
if(first[i]==0 && second[i]==0) return 0;
if(first[i]==0) return -1;
if(second[i]==0) return +1;
if(first[i]<second[i]) return -1;
if(first[i]>second[i]) return +1;
i++;
}
return 0;
}
void string_sort(char A[][11],int n,int& x,int& y){
int i,j;
x=0;
y=0;
for(i=1;i<n;i++){
j=i;
while(j>0 && string_compare(A[j-1],A[j],x)==-1){
swap(A[j],A[j-1]);
y++;
j=j-1;
}}}
int main(){
int n,x,y;
cin>>n;
char A[n][11];
for(int j=0;j<n;j++){
cin>>A[j];}
string_sort(A,n,x,y);
for(int i=0;i<n;i++){
cout<<A[i]<<endl;}
cout<<x<<endl;
cout<<y;
}
