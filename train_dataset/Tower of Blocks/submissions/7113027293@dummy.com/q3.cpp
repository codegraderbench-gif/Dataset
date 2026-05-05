#include <iostream>
using namespace std;

int findways(int a, int b){
    if(a == b){
        return 1;
    }
    if(a < b){
        return 0;
    }
    if(a == 1 && b < 0){
        return 0;
    }
    if(a == 1 && b == 0){
        return 0;
    }
    if(a <= 0){
        return 0;
    }
    return findways(a-1,b-1) + findways(a-2,b) + findways(a-3,b);
}

int main(){
    int n , k;
    cin >> n;
    cin >> k;
    int p = findways(n,k);
    cout << p;
}