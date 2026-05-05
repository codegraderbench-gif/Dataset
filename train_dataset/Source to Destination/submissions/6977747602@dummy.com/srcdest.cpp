#include<iostream>
using namespace std;
int disPath(int arr[], int n, int index){
    if(n==0) return 0;
    if(n==1) return 1;
    for(int i=1; i<=arr[index]; i++){
        if((index+i)<n-1){
        return index+ disPath(arr, n, index+1);
        }
    }
}
int main(){
    int n, jumps[50];
    cin >> n;
    for(int i=0; i<n; i++){
        cin >> jumps[i];
    }
    int ans=disPath(jumps, n, 0);
    cout<< ans;
}