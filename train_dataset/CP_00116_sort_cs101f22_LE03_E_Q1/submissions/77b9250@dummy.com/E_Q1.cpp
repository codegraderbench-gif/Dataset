#include<iostream>
using namespace std;
void myswap( char arr1, char arr2){
char temp = arr1;
arr1=arr2;
arr2=temp;}
void getarray(char  arr[][100],int n1,int n2){
for (int i=0;i<n1;i++){
for (int j=0;j<n2;j++){
cin >> arr[i][j];}}}
int  string_compare( char *first, char *second ){
int i=0;
while (true){
if (first [i]==0&& second [i]==0) return 0;
if (first [i]==0) return -1;
if (second [i]==0) return +1;
if (first [i]<second[i]) return -1;
if (first [i]>second [i]) return +1;
i++;
}
return 0;
}
void  printarray ( char arr[][100],int n1,int n2){
for (int i=0;i<n1;i++){
for (int j=0;j<n2; j++){
cout << arr[i][j];}}}
void selection_sort ( int  arr, int n){
for (int i=0;i<n;i++){
int p= string_compare (arr[i],arr[i+1]);
if( p=-1){
myswap (arr[i],arr[i+1]);}
if (p=0) { i++;}

}}
int main (){
int n;
cin>>n;
char arr [n][100];
getarray (arr,n, 100);
 selection_sort( arr, n);
printarray (arr,n,100);
 
}
