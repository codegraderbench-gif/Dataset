#include<iostream>
using namespace std;

int main(){
    int n,a[n],b,sum=0;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    cin>>b;
    for(int i=0;i<n;i++){
        cout<<a[(n-1)-i]<<" ";
    }
    for(int i=0;i<n;i++){
        if(a[i]>b){sum+=a[i];}
    }
    cout<<endl<<sum;
    return 0;
}