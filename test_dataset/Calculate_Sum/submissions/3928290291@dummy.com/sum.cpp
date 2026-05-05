#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int K[n];
    for(int i=0;i<n;i++){
        cin>>K[i];
    }
    int x;
    cin>>x;
    int sum=0;
    for(int i=n-1;i>=0;i--){
        if(K[i]>x){
            sum+=K[i];
        }
        cout<<K[i]<<" ";
    }
    cout<<endl;
    cout<<sum<<endl;
}