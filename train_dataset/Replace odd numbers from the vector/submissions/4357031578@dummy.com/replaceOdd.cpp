#include <iostream>
using namespace std;
int main () {
        int n;
        cin>>n;
        int vec[n];
        for (int i=0; i<n; i++) {
                int a;
                cin>>a;
                vec[i]=a;
        }
        for (int i=n-1; i>=0; i--) {
                cout<<vec[i]<<" ";
        }
        cout<<"\n";
        for (int i=0; i<n; i++) {
                if (vec[i]%2 != 0) vec[i] = 0;
        }
        for (int i=0; i<n; i++) {
                cout<<vec[i]<<" ";
        }
        cout<<"\n";
        return 0;
}
