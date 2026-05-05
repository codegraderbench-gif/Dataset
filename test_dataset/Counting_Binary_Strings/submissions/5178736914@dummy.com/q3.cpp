#include <iostream>
using namespace std;

int binarySearch(int n,int k){
    int count = 0;
    if(n < 0 || k < 0){
        return count;
    }

    
    while(n > 0 || k > 0){
        binarySearch(n-1,k) + binarySearch(n-2,k-1);
        count++;
        n--;
        k--;
    }
    return count;
}

int main(){
    int n,k;
    cin >> n >> k;
    int sum = binarySearch(n,k);
    cout << sum;
    return 0;
}

