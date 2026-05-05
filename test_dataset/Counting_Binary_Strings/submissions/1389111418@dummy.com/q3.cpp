#include<iostream>
using namespace std;

int Bin(int n, int k){

    if(k==0) return 1;

    if(k==1 and n==1) return 1;

    if(k==n) return 0;



    return Bin(n-1,k)+Bin(n-2,k-1);
}



int main(){

    int n,k;
    cin>>n>>k;

    cout<<Bin(n,k);

}
