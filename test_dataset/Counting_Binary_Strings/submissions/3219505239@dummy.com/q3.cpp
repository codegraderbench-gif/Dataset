#include<iostream>

using namespace std;

int getPermutation(int n,int k){
 if(n==1||n==0){
    return 1;
 }else if(n==k){
    return 0;
 }
    return getPermutation(n-1,k)+getPermutation(n-2,k-1);
}

int main(){

  int n,k;
  
  cin>>n;

  cin>>k;

  int result=getPermutation(n,k);

cout<<result;

}