#include<iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    int a[n];
    for(int i=0; i<n;i++) cin>>a[i];
    for(int i=(n-1);i>=0;i--) cout<<a[i]<<" ";
    cout<<endl;
    for(int j=1;j<(n-1);j++) {
        if(a[j]>a[j-1] && a[j]>a[j+1]) cout<<j<<" ";
    }
}