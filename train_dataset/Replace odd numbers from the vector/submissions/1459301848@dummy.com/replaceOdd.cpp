#include<iostream>
using namespace std;
int main(){
    int series[100];
    int n;
    cin>>n;
    for(int i=0;i<n;++i){
        cin>>series[i];
    }
    for(int i=n-1;i>=0;--i){
        cout<<series[i]<<" ";
    }
    cout<<endl;
    for(int i=0;i<n;++i){
        if(series[i]%2==1){
            series[i]=0;
        }
    }
    for(int i=0;i<n;++i){
        cout<<series[i]<<" ";
    }
}