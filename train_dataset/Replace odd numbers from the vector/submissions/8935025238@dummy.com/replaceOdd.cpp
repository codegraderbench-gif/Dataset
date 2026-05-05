#include <iostream>
using namespace std;
int main() {
    int arr[100];
    int n; cin>>n;
    for(int i{}; i<n; i++) {
        cin>>arr[i];
    }
    for(int i{n-1}; i>=0; i--) {
        cout<<arr[i]<<' ';
    }
    cout<<'\n';
    for(int i{}; i<n; i++) {
        if(!(arr[i]%2)) cout<<arr[i]<<' ';
        else cout<<0<<' ';
    }


}