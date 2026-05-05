#include<iostream>
using namespace std;
int main(){
    int N;
    int X;
    int sum=0;
    cin>>N;

    int arr[N];
    for(int i=0;i<N;i++){
        int inp;
        cin>>inp;
        arr[i]=inp;
    }
    cin>>X;
    for(int i=0;i<N;i++){
        cout<<arr[N-1-i];
        cout<<" ";
        if(arr[i]>X){
            sum=sum+arr[i];
        }
    }
    cout<<endl;
    cout<<sum;
}