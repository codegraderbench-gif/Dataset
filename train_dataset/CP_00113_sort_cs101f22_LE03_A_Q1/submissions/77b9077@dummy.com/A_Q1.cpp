#include<iostream>
#include<cstring>
using namespace std;
#define MAX 12
int string_compare(char B1[], char B2[])
{
int p=0;
while(true){
if(B1[p]>B2[p])return -1;
if(B1[p]<B2[p])return 1;
if(B1[p]==0)return 1;
if(B2[p]==0)return -1;
else return 0;
p++;
}
}
void string_sort(char A[][MAX], int N[], int n)
{
char B1[MAX], B2[MAX];
for(int k=0; k<n; k++){
for(int i=0; i<n; i++){
for(int j=0; j<N[i]; j++){
B1[j]=A[i][j]; B2[j]=A[i+1][j];
}
int L=string_compare(B1, B2);
if(L==-1)swap(A[i], A[i+1]);
}
}
}
int main(){
unsigned int n;
cin>>n;
char A[n][MAX];
int N[n];
for(int i=0; i<n; i++)cin>>A[i];
for(int i=0; i<n; i++)N[i]=strlen(A[i]);
string_sort(A, N, n);
for(int i=0; i<n; i++)cout<<A[i]<<endl;
}
