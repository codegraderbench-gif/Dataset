#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> arr;
    int n;
    cin >> n;
    for(int i=0;i<n;i++){
        int x;
        cin >> x;
        arr.push_back(x);
    }
    for(int i=n-1;i>=0;i--){
        cout << arr[i] <<' ';
    }
    cout<<endl;
    bool as=true,de=true;
    for(int i=0;i<n-1;i++){
        if(arr[i]>arr[i+1]){
            as=false;
        }else if(arr[i]<arr[i+1]){
            de=false;
        }
    }
    if(as){
        if(de){
            cout<<'B';
        }else{
            cout<<'A';
        }
    }else{
        if(de){
            cout<<'D';
        }else{
            cout<<'N';
        }
    }
}