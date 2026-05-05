#include<iostream>
#include<vector>
using namespace std;
int main(){
    int N=100;
    int A[N];
    int n,x;
    int count=0;
   cin>>n;
   for(int i=0;i<n;i++ ){
       cin>>A[i]; 
    }
    cin>>x;
   for(int i=n-1;i>=0;--i){
    cout<<A[i]<<" ";
   }
   cout<<endl;
   for(int i=0;i<n;i++){
    if(A[i]>x){
    count=count+A[i];
    }
   } cout<<count<<endl;
}