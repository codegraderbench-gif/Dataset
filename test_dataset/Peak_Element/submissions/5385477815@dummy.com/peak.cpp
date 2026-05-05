#include<iostream>
using namespace std;
int main() {
    int n;
    int b;
    cin>>n;
    int a[100] = {};
    for(int i = 0;i<n;i++){
        cin>>b;
        a[i] = b;
    }
    for(int i = n-1;i>=0;i--){
        cout<<a[i]<<' ';
    }
    cout<<endl;
    for(int i = 1;i<n-1;i++){
        if((a[i]>a[i-1])&&(a[i]>a[i+1])){
            cout<<i;
            break;
        }
    }
}