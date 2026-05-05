#include<iostream>
#include <vector>
using std::cout; using std::cin; using std::endl;
int Collect(int arr[],int k , int n){
    if(k > n - 1){
        return 0;
    }
    else if(arr[k] + Collect(arr,k + 2,n) > Collect(arr, k + 1,n)){
        return arr[k] + Collect(arr,k + 2,n);
    }
    else{
        return Collect(arr, k + 1 , n);
    }
}
int main(){
    int n;
    cin>>n;
    int t;
    int A[n];
    for(int i = 0; i < n; i++){
        cin>>t;
        A[i] = t;
    }
    int h = Collect(A,0,n);
    cout<<h;
}