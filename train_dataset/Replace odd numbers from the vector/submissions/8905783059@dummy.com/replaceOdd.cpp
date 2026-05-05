#include<iostream>
using namespace std;
int main() {
    int n; cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    int k; k=n;
    int rra[n];
    for(int j=0; j<n; j++){
        rra[j]=arr[--k];
    }
    for(int i=0; i<n; i++){
        cout<<rra[i]<<" ";
    }
    cout<<" "<<endl;
    for(int i=0; i<n; i++){
        if(arr[i]%2!=0){
            arr[i]=0;
        }
    }
     for(int j=0; j<n; j++){
        cout<<arr[j]<<" ";
    }
}