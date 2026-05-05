#include <iostream>
using namespace std;

int main() {
        int n;
        cin >> n;
        int A[n];
        for(int i=n-1;i>=0;i--) cin >> A[i];
        int x;
        cin >> x;
        int sum = 0;
        for(int j=0;j<n;j++) {
                cout << A[j] << " ";
                if(A[j]>x) sum+=A[j];
        };
        cout <<endl << sum << endl;
}
