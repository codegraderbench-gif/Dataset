#include<iostream>
using namespace std;
int now(int arr[],int i, int n){
    if(i>=n) return 0;
    if(i==n-1) return 1;
    int z=0;
    for (int x=0; x<arr[i]; x++){
        z=z+now(arr,i+x+1,n)
    }
    return z;
}
int main(){
    int n;
    cin >> n;
    int jumps[n];
    for (int i=0; i<n; i++){
        cin >> jumps[i];
    }
    int i=now(jumps,0,n);
    cout << i;
}