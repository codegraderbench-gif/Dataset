#include<iostream>
using namespace std;
 int fun( int n,int k){
    if(n=n-2) 
     return k;
    return fun(n-1, k) + fun(n, k-1);


 }
int main(){
    int n,k;
    cin>>n>>k;
    

    cout<<fun(n,k);
}