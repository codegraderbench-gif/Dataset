#include<iostream>
using namespace std;
    int T(int n,int k){
        if(n-1<0||n-2<0||n-3<0||k-1<0){
 return 1; }
     else{
          return T(n,k)= T(n-1,k-1)+T(n-2,k)+T(n-3,k);}
    } 
int main(){
    int n,k;
    cin>>n>>k;
    cout<<T(n,k);

}