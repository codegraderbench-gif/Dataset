#include<iostream>
using namespace std;
int seq(int n,int k){
    if(n == 1 || k == 0){
        return 1;
    }
    int sum= 0;
    sum++;
    seq(n,k) = seq(n-1,k) + seq(n, k - 1);
    return sum;

}

int main(){
    int n,k;
    cin>>n>>k;

    cout<<seq(n,k);
    return 0;
}