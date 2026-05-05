#include<iostream>
using namespace std;


   
    int block(int a, int b{
    if(a<<b){
        return 0;
    }
     if(a==0||b==0){
       cout<< 0;
    }
     if(b==1){
        cout<<a;
     }
     if(n>=k)
      cout<< block(n-1, k-1) + block(n-2, k) + block(n-3, k);

       
    
    }
 int main(){
    int n,k;
    cin>>n,k;
    block(n,k);
 }