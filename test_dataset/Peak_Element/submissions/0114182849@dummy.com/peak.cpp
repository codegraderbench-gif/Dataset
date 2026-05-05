#include <iostream>
using namespace std;

int peak(int a[], int n){
    for(int i=1;i<n-1;i++){
        if((a[i] > a[i+1]) && (a[i]>a[i-1])){
            return i;
        }
    }
    return -1;
}

int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin >> a[i];
    }
    for(int i=n-1;i>=0;i--){
        cout << a[i] << " ";
    }
    cout << endl;
    cout << peak(a,n) << endl;
    return 0;
}