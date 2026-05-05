#include<iostream>
using namespace std;
int  string_compare(char *s1,char *s2){
int i=0;
while (true){
if (s1[i]==0 && s2[i]==0) cout<<"null";
if (s1[i]==0) return 1;
if (s2[i]==0) return -1;
if (s1[i]>s2[i]) return -1;
if (s1[i]<s2[i]) return 1;
i++;
}return 0;}

void string_sort(int n,char A[][11]){
char b1[n/2][11],b2[n-n/2][11];
for (int i=0;i<n/2;i++){ b1[i][11]=A[i][11];}
for (int i=n;i<n;i++){b2[i-n/2][11]=A[i][11];}
string sort(n/2,b1);stringsort(n-n/2,b2);
merge (A,b1,b2,n/2,n-n/2);}}

void merge (char A[][11],char b1[][11],char b2[][11],int n1,int n2){
char cb1[11],cb2[11],ca[11];
while (cb1!=0 && cb2!=0){
if (string_compare(b1[cb1],b2[cb2])==1)A[ca++]=b1[cb1++];
else if (string_compare(b1[cb1],b2[cb2])==-1)A[ca++]=b2[cb2++];
else if (string_compare[b1[cb1],b2[cb2]==0)A[ca++]=b1[cb1++];A[ca++]=b2[cb2++];
for (ca=0;ca<n;ca++){cout<<A[ca][11]<<endl;}}

int main(){
int n;
cin>>n;
char A[n][11];int i=0;
while ( i<n){cin>>A[i][11];
i++;
}
string_sort(n,A[n][11]);}





