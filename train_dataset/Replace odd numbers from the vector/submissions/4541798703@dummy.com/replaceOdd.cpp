#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;
    int arr[N];
    for (int i=0; i<N; i++) {
        int input;
        cin >> input;
        arr[i] = input;
    }
    //printing in reverse order
    for (int i=N-1; i>=0; i--) {
        cout << arr[i] << " ";
    }

    cout << endl;

    //replacing odd no.s by 0
    for (int i=0; i<N; i++) {
        if (arr[i]%2 != 0) {
            arr[i] = 0;
        }
    }

    //printing modified array
    for  (int i=0; i<N; i++) {
        cout << arr[i] << " ";
    }
}
