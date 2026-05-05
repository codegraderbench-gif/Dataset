#include<iostream>
using namespace std;
int countingsequence (int n , int k){
    if (n == 1) return k;
    if (k == 1) return 1;
    return countingsequence(n,k-1) + countingsequence(n-1,k);
}
int main(){
    int n , k;
    cin >> n >> k;
    cout<<countingsequence(n , k);


}