#include <iostream>
using namespace std;
int main() {
    int N;
    cin>>N;
    int arr[100];
    for(int i=0; i<N; i++){
        cin>>arr[i];
    }
    for(int i=N-1; i>=0; i--){
        cout<<arr[i]<<" ";
    }
    cout<<" "<<endl;
    for(int i=0; i<N; i++){
    if ((arr[i])%2!=0){
        cout<<"0"<<" ";
    }else {
        cout<<arr[i]<<" ";
    }
    }
}