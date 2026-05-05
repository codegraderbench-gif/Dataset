#include<iostream>
using namespace std;
int  main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int x;
    cin>>x;
    for(int c=n-1;c>=0;c--){
        cout<<arr[c]<<" ";
    }
    cout<<endl;
    int result=0;
    for(int i=0;i<n;i++){
        if(arr[i]>x){
            result+=arr[i];
        }
    }
    cout<<result;
    return 0 ;
}