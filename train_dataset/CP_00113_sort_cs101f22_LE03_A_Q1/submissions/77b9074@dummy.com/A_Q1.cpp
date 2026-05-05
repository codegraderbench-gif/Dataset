#include <iostream>

using namespace std;

void string_copy(char A[][20],char B[][20],int cA,int cB){
int i;
for(i=0;B[cB][i]!=0;i++)A[cA][i]=B[cB][i];
A[cA][i]=B[cB][i];
}

int string_compare(char A[][20],char B[][20],int cA,int cB){
int i=0;
while(true){
if(A[cA][i]==0&&B[cB][i]==0) return 0;
else if(A[cA][i]==0) return 1;
else if(B[cB][i]==0) return -1;
else if(A[cA][i]<B[cA][i])  return 1;
else if(A[cA][i]>B[cA][i]) return -1;
i++;
}
return 0;
}

void merge(char A[][20],char B[][20],char C[][20],int n1,int n2){
int cB,cC,cA;cA=cB=cC=0;
while(cB<n1&&cC<n2){
if(string_compare(B,C,cB,cC)==1) string_copy(A,B,cA++,cB++);
else if(string_compare(B,C,cB,cC)==-1) string_copy(A,C,cA++,cC++);
else {string_copy(A,B,cA++,cB++);string_copy(A,C,cA++,cC++);}
}
while(cB<n1)string_copy(A,B,cA++,cB++);
while(cC<n2)string_copy(A,C,cA++,cC++);
}

void string_sort(char A[][20],int n){
if(n>1){
char B[n/2][20],C[n-n/2][20];
	for(int i=0;i<n/2;i++){string_copy(B,A,i,i);}
	for(int i=n/2;i<n;i++){string_copy(C,A,i-n/2,i);}
string_sort(B,n/2);string_sort(C,n-n/2);
merge(A,B,C,n/2,n-n/2);
}
}
int main(){
int n;
cin>>n;
char A[100][20];
for(int i=0;i<n;i++)cin>>A[i];
string_sort(A,n);
for(int i=0;i<n;i++)cout<<A[i]<<endl;
}




