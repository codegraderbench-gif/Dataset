#include <iostream>
using namespace std;

int sequence(int n, int k){
    if(n == 1){
        return 1;
    }
    if(n== 2 && k == 2){
        return 3;
    }
    if(n>k && k == 1){
        return n;
    }
    return (sequence(n-1,k)+ sequence(n,k-1));

}
int main(){
    int n,k;
    cin>>n>>k;
    cout<<sequence(n,k);
}