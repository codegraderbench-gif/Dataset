#include<iostream>
using namespace std;

int blocks(int n , int k)
{
    if(n<0){
        return 0;
    }

     if(k>n){
    return 0;
}
    if(n==k){
        return 1;
    }


     if(n==2&k==0){
    return 1;
}


     if(n==3&k==0){
    return 1;
}
  
  return blocks(n-1,k-1)+blocks(n-2,k) + blocks(n-3,k);

}


int main(){
    int n,k;
    cin>>n>>k;

    cout<<blocks(n,k);
}