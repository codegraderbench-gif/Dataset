#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=n-1;i>=0;i--){
        cout<<a[i]<<" ";
    }
    int x;
    int sum=0;
    
    cin>>x;
    for(int i=0;i<n;i++){
        if(x<a[i]){
            sum=sum+a[i];
        }
    }
        cout<<sum<<endl;
    

    
    
}