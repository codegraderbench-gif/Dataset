#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arey[n];
    for(int i=0; i<n;i++){
        cin>>arey[i];
    }
    for(int i=(n-1); i>=0;i--){
        cout<<arey[i]<<" ";
    }
    cout<<endl;
    int X;
    cin>>X;
    int sum=0;
    for(int i=0; i<n;i++){
        if(arey[i]>X){
            sum+=arey[i];
        }
    }
    cout<<sum;
}