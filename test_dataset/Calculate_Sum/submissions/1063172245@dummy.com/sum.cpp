#include <iostream>
using namespace std;
int main(){
    int n,X,sum=0;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    cin>>arr[i];

    cin>>X;

    for(int i=n-1;i>=0;i--){
        if(arr[i]>X)sum+=arr[i];
        cout<<arr[i]<<" ";
    }
    cout<<endl<<sum;
}