#include<iostream>
using namespace std;

int counting(int n,int m){
    if((n>0) && (m == 0)){
        return 1;
    }
    if((n == 0) && (m>0)){
        return 0;
    }
    return (counting(n-1,m) + counting(n,m-1));
}
int main() {
    int n,m;
    cin>> n>> m;
    cout<<counting(n,m)<<endl;
}