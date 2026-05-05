#include <iostream>
using namespace std;

int nonD(int n, int k){
    int sum=0;
    if(n==1){
        return 0;
    }
        nonD(n-1,k) + nonD(n,k-1);
    }

return sum;
}

int main(){
    int n, k;
    cin >> n >> k;
    int result= nonD(n,k);
    cout << "result" << endl;
    return 0;
}