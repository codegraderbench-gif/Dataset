#include<iostream>
using namespace std;

int main(){
    int n; cin >> n; int x;
    int a[n]; int sum = 0;
    for (int i=0; i<n;i++) cin >> a[i];
    cin >> x;
        for (int i=n-1; i>=0; i--){
            cout << a[i] << ' ';
            if (a[i]>x) sum +=a[i];
        }
        cout << endl << sum;
}