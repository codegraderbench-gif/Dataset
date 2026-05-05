#include <iostream>
using namespace std;

int b(int n,int k){
    if(n<k){
        return 0;
    }

    if(n==1 && k==1){
        return 1;
    }

    if(n==0 && k==0){
        return 1;
    }

    if(n==k){
        return 0;
    }

    if(k==0){
        return 1;
    }
    
    return b(n-1,k)+b(n-2,k-1);
}

int main(){
    int n,k;
    cin >> n >> k;

    cout << b(n,k) << endl;
    return 0;
}