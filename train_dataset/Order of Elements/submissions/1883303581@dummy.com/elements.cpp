#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    bool x=false;
    bool y=false;
    bool z=false;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=n-1;i>=0;i--){
        cout<<a[i]<<" ";
    }
    cout<<endl;
    for(int i=1;i<n;i++){
        if(a[i-1]==a[i]) x=true;
        else {x=false ; break;}}
    if(x) cout<<"B";
    for(int i=1;i<n;i++){
        if(a[i-1]<=a[i]) y=true;
        else {y=false; break;}}
    if(y) cout<<"A";
    for(int i=1;i<n;i++){
        if(a[i-1]>=a[i]) z=true;
        else {z=false; break;}}
    if(z) cout<<"D";
    if(x ==false && y== false && z==false) cout<<"N";

}