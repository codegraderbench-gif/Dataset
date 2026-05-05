#include<iostream>
#include<vector>
using namespace std;
int non_dec_seq(int n,int k){
   
  if(n==1  &&  k>1){
    return k-1;
  }
  if((n>1 && k==1)){
    return n-1;
  } 
  else{
    return non_dec_seq(n-1,k)+ non_dec_seq(n,k-1);
  }
}

int main(){
    int a,b; cin>>a>>b;
    int count =0;
    cout<< non_dec_seq(a,b);
}