#include<iostream>
using namespace std;

int B(int n,int k){
    if(B(2,2)){
    return 10;
    }
    B(n-1, k) + B(n-2, k-1);
    return  B(n-2, k-1)+10;
    }
int main(){
    int n,k;
    cin>>n>>k;
    B(n,k);

}