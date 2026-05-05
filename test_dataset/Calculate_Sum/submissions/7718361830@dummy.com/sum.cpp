#include<iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    int arr[n];
    for (int i=0; i<n; i++){
        cin >> arr[i];
    }
    for (int i=n-1; i>=0; i--){
        cout << arr[i];
    }
    cout<<endl;
    int x, sum=0;
    cin >> x;
    for(int i=0; i<n; i++){
        if(arr[i]>x) sum=sum+arr[i];
    }
    cout << sum;
}