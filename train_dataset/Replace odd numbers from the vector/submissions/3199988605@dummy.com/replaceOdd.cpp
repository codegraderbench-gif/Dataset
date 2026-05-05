#include <iostream>
using namespace std;

int main(){
    int N;
    cin>>N;
    int arr[N];
    for(int i=0; i<N;i++){
        cin>> arr[i];
    }
    for (int i=0;i<N;i++){
        cout<<arr[N-i-1]<<" ";
    }
    cout<<endl;
    for(int i=0; i<N;i++){
        if((arr[i]%2)!=0){
            arr[i]=0;
        }
    }
    for(int i=0; i<N; i++){
        cout<< arr[i]<<" ";
    }
}