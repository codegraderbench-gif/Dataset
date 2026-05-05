#include<iostream>
using namespace std;

int main(){
    int n,x,sum=0;
    cin >> n;
    int arr[n];

    for(int i=0 ; i<n ; i++){
        cin >> arr[i];
    }

    cin >> x;

    for (int j=0 ; j< n ; j++){
        if(arr[j]>x){
            sum += arr[j];
        }
    }

    for (int k=(n-1) ; k>=0 ; k--){
        cout << arr[k] << " ";
    }

    cout << endl;

    cout << sum;


}