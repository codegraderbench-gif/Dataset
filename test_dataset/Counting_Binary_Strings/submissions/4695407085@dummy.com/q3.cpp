#include<iostream>
using namespace std;

int b(int n, int k){
    // cout<<n<<" "<<k<<endl; - To traverse recursion tree

    if(n<k){
        return 0;
    }

    if(n<0 || k<0){
        return 0;
    }

    if(n==0 && k==0){
        return 1;
    }
    else if(n==1 && k==0){
        return 1;

    }
    else if(n==1 && k==1){
        return 1;
    }

  

    return b(n-1,k)+b(n-2,k-1);
}

int main(){
int n,k;
cin>>n>>k;

cout<<b(n,k);

    return 0;
}