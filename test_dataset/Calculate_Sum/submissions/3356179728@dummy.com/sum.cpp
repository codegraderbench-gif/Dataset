#include <iostream>
using namespace std;
int main () {
    int N;
    int X;
    int arr [N];
    cin>>N;
    for (int i=0; i<N; i++) {
        cin>>arr[i];
    }
    cin>>X;
    for (int i=N-1; i>=0; --i) {
        cout<< arr [i]<< " ";
    }
    cout<<endl;
    int sum=0;
    for (int i=0; i<N; i++) {
        if (arr [i] >X) {
             sum+=arr[i];
        }
    }
    cout<<sum<<endl;
}