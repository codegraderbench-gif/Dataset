#include<iostream>
using namespace std;

int countingSequence(int n, int k){
    if(n==1) return k;
    if(n>k && k==1) return 1;
    int d= countingSequence(n-1,k)+countingSequence(n,k-1);
    return d;

}
int main(){
    int n,m;
    cin>>n>>m;
    cout<<countingSequence(n,m);
}