#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
    cin>>a[i];
    for(int i=0;i<n;i++){
    cout<<a[n-1-i]<<" ";
    }
    cout<<"\n";
    int max=0;
    int i=1;
    for(i;i<n;i++){
        if(a[i]>a[max])
        max=i;
    }
    cout<<max;
}