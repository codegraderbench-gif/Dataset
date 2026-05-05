#include<iostream>
using namespace std;

int numways(int n, int k){
    int sum =1;
    if(k>n){
        sum+= 0;
    }
    if(n==k){
            sum += 1;
        }
        if(k<=0){
            sum += n;
        }
    sum = numways(n-1, k-1) + numways(n-2, k) + numways(n-3,k);
    cout<< sum;

}
int main(){
    int n, k;
    cin >> n>> k;
    cout << numways(n,k);

        }    
