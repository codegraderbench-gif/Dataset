#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int arr[n];
    int m;
    for(int i =0 ; i<n ; i++){
        cin>>m;
        arr[i] = m;
    }
    for(int j = n-1 ; j>=0 ; j--){
        cout<<arr[j]<<" ";
    }
    cout<<endl;
    bool flag1 = true;
    for(int i =1 ; i<n ; i++){
        if(arr[i]<arr[i-1]){
            flag1 = false;
            break;
        }
    }
    bool flag2 = true;
    for(int i =1 ; i<n ; i++){
        if(arr[i]>arr[i-1]){
            flag2 = false;
            break;
        }
    }
    bool flag3 = true;
    for(int i =1 ; i<n ; i++){
        if(arr[i]=arr[i-1]){
            flag3 = false;
            break;
        }
    }
    if(flag3==true) cout<<"B"<<endl;
    else{
        if(flag1==true && flag2==false) cout<<"A"<<endl;
    if(flag1==false && flag2==true) cout<<"D"<<endl;
    if(flag1==false && flag2==false) cout<<"N"<<endl;
    }
    
}