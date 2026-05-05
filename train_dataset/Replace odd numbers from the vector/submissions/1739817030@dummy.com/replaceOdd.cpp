#include <iostream>
#include <vector>
using std::vector; using std::cout; using std::cin ; using std::endl ;
int main() {
    int n;
    cin>>n ;
    int a[n] ;
    for (int i=0; i<n; i++) cin>>a[i] ;
    for (int i=n-1; i>=0; i--) {
        cout<<a[i]<<" " ;
        if (a[i]%2!=0) a[i]=0 ;
    }
    cout<<endl ;
    for (int i=0; i<n; i++) cout<<a[i]<<" ";
    cout<<endl ;
}