#include<iostream>
#include<cmath>
using namespace std;
int main () {
    int n;
    int arr[n];
     cin >> n;
     for ( int i=1; i<n; i++) {
        cin >> arr[i];
     }
     for (int j=n; j>0; j--) {
        cout << arr[j];
     }
     cout << endl;
     for (int i=1; i<n; i++) {
        if (arr[i+1]>=arr[i]) {
            cout << "A" << endl;
            break;
        }
        else if (arr[i+1]<= arr[i]) {
        cout << "D" << endl;
        break;
        }
        else if (arr[i+1]=arr[i]) {
            cout << "B" << endl;
            break;
        }
        else {
            cout << "N" << endl;
            break;
        }
     }
     return 0;
}