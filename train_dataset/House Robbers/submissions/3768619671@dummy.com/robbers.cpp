#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0; i<n; i++){
        cin>> a[i];
    }
    int maximum=0;
    for(int i=0; i<n; i++){
        for(int j=i+2; j<n; j++)
        if(maximum< a[i]+a[j])
        maximum=a[i]+a[j];
    }

    int sum=0;
    for(int i=0; i<n; i+=2){
        sum=sum+a[i];
    }
    cout<<sum;
}