#include<iostream>
using namespace std;
int main(){
int N; cin>>N; int A[N-1];
for(int i=1;i<N-1;i++) {A[0]=2; A[i]=A[i-1]+1;}
for(int i=0;i<N-1;i++){ int mul=A[i];
    for(int j=2;mul<N;j++){ mul*=j;
       for(int k=i;k<N-1;k++){
         if(A[k]==mul) A[k]=0;
         }
     }
  }
  for(int i=0;i<N-1;i++){
     if(A[i]!=0) cout<<A[i]<<" ";
     }
}
