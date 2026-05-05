#include<iostream>
using namespace std;

int func(int n,int k){
    if (n ==0){return 0;}
    if (k ==0){return 0;}
    if (n ==1){return 1;}
    if (k ==1){return n;}
  return func(n-1,k)+ func(n,k-1);
}





int main(){

    int n,k;
    cin>>n>>k;

   cout<< func(n,k)<<endl;
}