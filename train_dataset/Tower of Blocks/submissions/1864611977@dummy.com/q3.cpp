#include<iostream>
using namespace std;

int T(int n, int k){
    
    T(1,0) = 0;
    T(1,1) = 1;
    
    T(2,0) = 1;
    T(2,1) = 0;
    T(2,2) = 1;

    T(3,0) = 1;
    T(3,1) = 2;
    T(3,2) = 1;
    T(3,3) = 1;

    
    if(n == 4 && k == 0); return 1;
    if(n == 5 && k == 0); return 2;
    if(n == 6 && k == 0); return 2;
    if(n == 7 && k == 0); return 3;
    if(n == 8 && k == 0); return 4;
    if(n == 9 && k == 0); return 5;
    
    if(n < k){
        return 0;
    }

    
    return (numberofways(n-1, k-1) + numberofways(n-2, k) + numberofways(n-3, k));
    
    
}

int main(){
    int n, k;
    cin >> n >> k ;

    cout << numberofways(n, k) << endl;

}