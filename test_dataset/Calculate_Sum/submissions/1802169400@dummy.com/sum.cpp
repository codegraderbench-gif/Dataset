#include<iostream>
using namespace std;
int main(){
    int N;
    cin>>N;
    int arr[N];
    for(int i=0;i<N;i++){
        cin>>arr[i];
    }
    int k;
    cin>>k;
    for(int j=1;j<=N;j++){
        cout<<arr[N-j]<<" ";
    }
    cout<<endl;
    int result=0;
    for(int i=0;i<N;i++){
        if(arr[i]>k){
            result=result+arr[i];
        }
    }
    cout<<result;
}