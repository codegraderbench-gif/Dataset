#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=n-1;i>-1;i--){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    int x=0;
    for(int i=1;i<n;i++){
        if(arr[i]==arr[i-1]){
            x=x+1;
        }
        if(x==n-1){ cout<<"B"; return 0;}
    }
    int a=0;
    for(int i=1;i<n;i++){
        if(arr[i]>=arr[i-1]){
            a=a+1;
        }
        if(a==n-1) {cout<<"A"; return 0;}
    }
    int d=0;
    for(int i=1;i<n;i++){
        if(arr[i]<=arr[i-1]){
            d=d+1;
        }
        if(d==n-1) {cout<<"D";return 0;}
    }
    if(x!=n-1||a!=n-1||d!=n-1){
        cout<<"N";
    }
}