#include<iostream>
using namespace std;
int  T(int n,int k){
  
    
    if(k<=0){
        return 0;
    }
    if(n<k)
    return 0;
    if(n==k){
        return 1;
    }
    if(n==1)
     return 1;
    if(n<=0)
    return 0;


    return T(n-1,k-1)+T(n-2,k)+T(n-3,k);
   
}
int main(){
    int n,k,M;
    cin>>n>>k;
    M=T(n,k);

}