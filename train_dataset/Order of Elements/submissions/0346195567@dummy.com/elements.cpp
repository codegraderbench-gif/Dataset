#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int k=0;k<n;k++){
        cout<<arr[n-k-1]<<" ";
    }
    cout<<endl;
    int a=0,b=0,d=0;
    for(int j=0;j<n-1;j++){
        if(arr[j]==arr[j+1]) b+=1;
        if(arr[j]<=arr[j+1]) a+=1;
        if(arr[j]>=arr[j+1]) d+=1;
    }
    if (b==n-1) cout<<'B';
    else if (a==n-1) cout<<'A';
    else if (d==n-1) cout<<'D';
    else cout<<'N';
}