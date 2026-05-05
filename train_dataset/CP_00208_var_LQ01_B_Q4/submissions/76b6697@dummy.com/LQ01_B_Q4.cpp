#include <iostream>
#include<cmath>
using namespace std;
int main(){
    int n, r;
    long double x=1;
    cin>>n>>r;
    for(int i=1; i<=r; i++){
        x=x*(n-i+1)/i;
    }
    cout<<x<<endl;
}