#include <iostream>
using namespace std;

int blocktowers(int n, int k){
    if (n==1&&k==1){
        return 1;
    }
     if (n==0&&k==0){
        return 0;
    }
     if (n==0){
        return 0;
    }
    

    return blocktowers(n-1, k-1) + blocktowers(n-2, k) + blocktowers(n-3, k) ;

}

int main (){
    int n, k;
    cin >> n>> k;
    cout << blocktowers(n, k);
}