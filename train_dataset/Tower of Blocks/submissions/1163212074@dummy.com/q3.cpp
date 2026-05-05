#include<iostream> 
using namespace std;

void buildtower(int n, int k) {
    int output = 0;
    if(n >= k) {
        output += n-1;
    }
    cout << output;

    buildtower(n-1,k-1); 
}

int main () {
    int n;
    int k;

    cin >> n >> k;

     buildtower(n,k);

    return 0;


}