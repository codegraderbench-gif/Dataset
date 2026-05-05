#include<iostream>
using namespace std;

int main(){
    int a[100]={},n,peak;
    cin >> n;
    for(int i=0;i<n;i++){
        cin >> a[i];
    }
    for(int i=n-1;i>=0;i--){
        if((i>0 && i<n-1)&&(a[i]>a[i-1] && a[i]>a[i+1])){
            peak = i;
        }
        cout << a[i] << " ";
    }
    cout << endl;
    cout << peak;
}
