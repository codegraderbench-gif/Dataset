#include <iostream>
#define MAX 100

using namespace std;

int string_compare(char a[], char b[]){
int i=0;

while(true){
if(a[i]==0 && b[i]==0) return 0;
if(a[i]==0) return 1;
if(b[i]==0) return -1;
if(a[i]<b[i]) return 1;
if(a[i]>b[i]) return -1;
i++;
}
return 0;
}

int getLength(char a[]){
int c=0;
for(int i=0;a[i]!='\0';i++){
c++;
}
return c;
}

void merge(char A[], char B1[], char B2[], int n1, int n2){
int cA,cB1,cB2;
cA=cB1=cB2=0;
while(cB1<n1 && cB2<n2){
if(B1[cB1]<B2[cB2]){A[cA++]=B1[cB1++];}
else if(B1[cB1]>B2[cB2]){A[cA++]=B2[cB2++];}
else{A[cA++]=B1[cB1++];
A[cA++]=B2[cB2++];
}
}
while(B1[cB1]<n1){
A[cA++]=B1[cB1++];
}
while(B2[cB2]<n2){ 
A[cA++]=B2[cB2++];
}
}

void string_sort(char A[], int n){

if(n>1){
char B1[n/2], B2[n-n/2];
for(int i=0;i<n/2;i++){B1[i]=A[i];}
for(int i=n/2;i<n;i++){B2[i-n/2]=A[i];}
string_sort(B1,n/2);
string_sort(B2,n-n/2);
merge(A,B1,B2,n/2,n-n/2);
}
}


int main(){

int n; cin>>n;

char a[MAX][MAX];
for(int i=0;i<n;i++){
cin>>a[i];
}

/*
for(int i=0;i<n-1;i++){
for(int j=i+1;j<n;j++){
cout<<string_compare(a[i],a[j])<<endl;
}
}
*/
int b[MAX];
for(int i=0;i<n;i++){b[i]=getLength(a[i]);}

for(int i=0;i<n;i++){
for(int j=0;j<b[i];j++){
string_sort(a[i],n);
}
}

for(int i=0;i<n;i++){
cout<<a[i]<<endl;
}

return 0;
}
