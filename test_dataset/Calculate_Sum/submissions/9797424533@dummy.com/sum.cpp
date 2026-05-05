#include <iostream>
using namespace std;
int main(){
    int x, n, sum=0;
    int A[100];
    cin >> n;

    for (int i=0; i<n; i++){
        cin >> A[i];
    }

    cin >> x;
    
    for(int j=0; j<n; j++){
        cout << A[n-1-j] << " ";
    }

    for (int k=0; k<n; k++){
        if (A[k]>x) sum += A[k];
    }

    cout << endl << sum;
}