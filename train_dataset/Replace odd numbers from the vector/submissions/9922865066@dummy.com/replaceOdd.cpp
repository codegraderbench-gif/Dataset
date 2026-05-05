#include<iostream>
using namespace std;
int main(){
    int N;
    cin>>N;
    int a[N];
    for(int i=0;i<N;i++){
        cin>>a[i];
    }
    for(int i=N-1;i>=0;i--){
        cout<<a[i]<<' ';
    }
    cout<<endl;
    for(int i=0;i<N;i++){
        if((a[i]%2)==1){
            a[i]=0;
        }
    }
    for(int i=0;i<N;i++){
        cout<<a[i]<<' ';
    }
}