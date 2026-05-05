#include<iostream>
using namespace std;

void input(char *a, int n){
for (int i=0; i<n; i++) cin>>a[i];
}

int string_compare(char *a, char *b, int n, int &c){
for (int i=0; i<n; i++){
c++;
if (a[i]<b[i]) return 1;
if (a[i]>b[i]) return -1;
}
return 0;
}

int string_sort(char *a, int n, int& c){
int s=0;
for (int i=n; i>0; i--){
for (int j=0; j<i-1; j++){
c++;
if (int(a[j])<int(a[j+1])) {
int t = a[j];
a[j]=a[j+1];
a[j+1]=t;
s++;}
}}
for (int i=0; i<n; i++) cout<<a[i];
cout<<endl;
return s;	
}

int main(){

unsigned int n;
int c=0;
cin>>n;
char arr[10][n];
input(arr[1], n);
input(arr[2], n);
cout<<string_compare(arr[1],arr[2],n, c)<<endl;
int sw=string_sort(arr[1], n, c);
sw+=string_sort(arr[2],n, c);
cout<<"number of string_compare operations = "<<c<<endl;
cout<<"number of string swaps = "<<sw<<endl;
}
