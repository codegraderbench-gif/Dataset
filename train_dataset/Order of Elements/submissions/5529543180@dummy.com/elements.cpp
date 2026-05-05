#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cout<<a[n-i-1]<<" ";
    }
    cout<<endl;
    int cnt=1;
    for(int i=0;i<n-1;i++){
        if(a[i+1]==a[i])cnt++;
    }
    if(cnt==n)cout<<'B';
    else{
        cnt=1;
        for(int i=0;i<n-1;i++){
            if(a[i+1]>=a[i])cnt++;
        }
        if(cnt==n)cout<<'A';
        else{cnt=1;
        for(int i=0;i<n-1;i++){
            if(a[i+1]<=a[i])cnt++;
        }
        if(cnt==n)cout<<'D';
        else cout<<'N';
        }

    }
}