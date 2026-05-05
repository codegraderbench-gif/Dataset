#include<iostream>
using namespace std;
int totalways (int n, int p[] ) {
     if (n==1)
      return 1;
        for ( int j=n-1; j>-1; j--) {
        return p[j]*totalways(n-1, p);
        
      }


}
int main() {
    int n;
    cin>>n;
    int jumps[n];
    for (int i=0; i<n; i++) {
        cin>>jumps[i];
    }
cout<<totalways(n,jumps);
return 0;
}