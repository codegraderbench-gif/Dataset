
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i = 0;i<n;i++){
        cin>>arr[i];
    }
    int X;
    cin>>X;
    int sum = 0;
    for(int i = 0;i<n;i++){
        int j = n-1-i;
        cout<<arr[j]<<" ";
        if(arr[j]>X){
            sum = sum + arr[j];
        }
    }
    cout<<endl;
    cout<<sum;

}
