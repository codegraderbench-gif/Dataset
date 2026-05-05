#include <iostream>
using namespace std;
int main() {
    int n;
    int arr[n];
    int x;
    cin>>n;
    for(int i=0; i<n; i++) {
        cin>>arr[i];
    }
    cin>>x;
    for(int i=(n-1); i>=0;i--) {
        cout<<arr[i]<<" ";
    }
    
    int sum=0;
    for(int i=0; i<n; i++) {
        if(arr[i]>x) {sum = sum + arr[i];}
    }
    cout<<endl;
    cout<<sum;
}