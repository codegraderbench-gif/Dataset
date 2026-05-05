#include <iostream>
using namespace std;
int nswap=0,nstringcompare=0;
void string_copy (char* dest,const char* source){
int i=0;
for (i=0;source[i]!=0;i++){
dest[i]=source[i];}
dest[i]=source[i];}
int string_compare (char* s1,char* s2){nstringcompare++;
int i=0;
while (i<12){
if(s1[i]<s2[i]){return 1;}
else if (s1[i]>s2[i]){return -1;}
i++;}
return 0;}
void myswap (char *s1,char *s2){
char temp[12];
string_copy (temp,s1);
string_copy (s1,s2);
string_copy (s2,temp);}
void string_sort (char A[][12],int n){
int i,j;
for (i=1;i<n;i++){
j=i;
while (j>0 && string_compare(A[j-1],A[j])==-1){
myswap (A[j],A[j-1]);nswap++;
j=j-1;
}}
}
void string_reverse(char A[][12],int n){
for (int i=0;i<n/2;i++){
myswap (A[i],A[n-i-1]);}}
int main (){
char A[100][12];
int n;
cin >> n;
for (int i=0;i<n;i++){
cin >> A[i];}
string_sort (A,n);
string_reverse (A,n);
for (int i=0;i<n;i++){
cout << A[i] << endl;}
 cout << nstringcompare	<<endl;


 cout << nswap;
}


