#include <iostream>

using namespace std;

int B(int n,int k){
        if(k==0 && n==0){return 1;}
        if(k==1 && n==1){return 1;}
        if(n<k){return 0;}
        return B(n-1,k)+B(n-2,k-1);}

int main(){
        int n,k;
        cin>>n>>k;

        cout<<B(n,k)<<endl;
        return 0;}
