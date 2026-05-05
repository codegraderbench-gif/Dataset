#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

int maxAmount(int arr[] , int k , int n){
    if(k>=n) return 0;
    
    return max(maxAmount(arr,k+2, n) + arr[k] , maxAmount(arr,k+1 ,n));
}

int main(){
int n;
cin>>n;
int arr[n];
for(int i= 0; i<n ; i++){
    cin>>arr[i];
}
int k =0;
cout<<maxAmount( arr , k ,n);
}
