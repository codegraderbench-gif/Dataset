#include <iostream>
using namespace std;
int main(){
int n;
cin>>n;
int A[n-1];A[0]=2;
for(int i=1;i<(n-1);i++)
{A[i]=A[0]+1;}
int B[n],j=0;

int index=(n-2);
for(int k=0;k<j+2;k++)cout<<A[0]<<" ";
{for(int i=0;i<=(index);i++)
if(A[i]/A[0]!=0){A[j]=A[i];j++;index=j++;}
}
}
