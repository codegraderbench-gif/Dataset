#include <iostream>
#define MAX 100
using namespace std;
int string_compare(int n,char A[MAX][MAX]){

if(A[n][0]>A[n-1][0])return -1;
else if(A[n][0]<A[n-1][0])return 1;
else if(A[n][0]==A[n][0])return 0;


}
void string_sort(char A[MAX][MAX],int n){
int i,j,k=0;
for(i=1;i<n;i++){
j=i;

int b=string_compare(j,A);
if(b==-1){
while(j>0){
int temp=A[j][0];
A[j][0]=A[j-1][0];
A[j-1][0]=temp;
k++;
j=j-1;
}
}
}
cout<<k;
}

int main(){
int n;
cin>>n;
char A[MAX][MAX];
char B[11];
A[0][0]=1;
for(int i=0;i<n;i++){
cin>>B;
A[i][0]=*B;
}
string_sort(A,n);
for(int i=0;i<n;i++){
cout<<A[i][0]<<endl;
}

}


