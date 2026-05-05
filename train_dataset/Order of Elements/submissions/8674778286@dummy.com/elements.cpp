#include<iostream>

using namespace std;

bool check(int A[],int n){
    bool k=true;
    for (int i=0;i<n-1;i++){
        if(A[i]!=A[i+1])
        k=false;
    }
        return k;
}

bool checkasc(int A[],int n){
    bool k=true;
    for (int i=0;i<n-1;i++){
        if(A[i]>A[i+1])
        k=false;
    }
    return k;
}

bool checkdes(int A[],int n){
    bool k=true;
    for (int i=0;i<n-1;i++){
        if(A[i]<A[i+1])
        k=false;
    }
    return k;
}

int main(){
    int s;
    cin>>s;

    int arr[s];
    for(int i=0;i<s;i++){
        cin>>arr[i];
    }

    for(int i=s-1;i>=0;i--){
        cout<<arr[i]<<" ";
    }

    if(check(arr,s))
    cout<<"\nB";
    else if(checkasc(arr,s))
    cout<<"\nA";
    else if(checkdes(arr,s))
    cout<<"\nD";
    else
    cout<<"\nN";

    return 0;
}
