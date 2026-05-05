#include<iostream>
using namespace std;

int main(){
    int n; int x; int sum=0;
    cin>>n;
    int a[n];
    for (int i=0; i<n; i++){
        cin>>a[i];
    }
    cin>>x;
    for(int i=n-1; i>=0; i--){
        if (a[i]>x){
            sum+=a[i];
        }
        cout<<a[i]<<" ";
    }
    cout<<endl;
    cout<<sum<<endl;

}
