#include<iostream>
using namespace std;
int main(){
    int a[100];
    int N;
    cin>>N;
    for(int i=0;i<N;i++){
        int x;
        cin>>x;
        a[i]=x;
    }
    for(int i=0;i<N;i++){
        cout<<a[N-i-1]<<" ";
    }
    cout<<endl;
    for(int i=0;i<N;i++){
        if(a[i]%2!=0){
            a[i]=0;
        }
    }
    for(int i=N-1;i>=0;i--){
        cout<<a[N-i-1]<<" ";
    }
    
}