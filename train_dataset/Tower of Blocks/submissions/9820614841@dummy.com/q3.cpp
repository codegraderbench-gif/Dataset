#include <iostream>
using namespace std;

int recursiveFunction(int n, int k){
    if(n < 0){
        return 0;
    }

    if(n == 0){
        return 1;
    }

    if(n != 0 && k == 0){
        if(n % 3 == 0 && n % 2 == 0){
            int out = 0;
            for(int i = 0; i < (n/3); i++){
                for(int j = 0; j < (n/2); j++){
                    if(n == 3*i + 2*j) out++;
                }
            }
            return out+2;
        }
        if(n % 3 == 0){
            return 1;
        }
        if(n % 2 == 0){
            return 1;
        }
        else{
            int out = 0;
            for(int i = 0; i < (n/3); i++){
                for(int j = 0; j < (n/2); j++){
                    if(n == 3*i + 2*j) out++;
                }
            }
            return out;
        }
    }

    return recursiveFunction(n-1, k-1) + recursiveFunction(n-2, k) + recursiveFunction(n-3, k);
}

int main(){
    int n, k;
    cin >> n >> k;
    cout << recursiveFunction(n, k) << endl;
}