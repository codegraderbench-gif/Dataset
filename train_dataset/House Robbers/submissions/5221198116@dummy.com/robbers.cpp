#include<iostream>
using namespace std;

int maxmoney(int n,int arr[]) {

    if(n==0) {
        return 0;
    }

    if(n<0) {
        return 0;
    }
    



    return max(maxmoney(n-2,arr+2)+arr[0],maxmoney(n-1,arr+1));


    
}
int main() {
    int n;cin>>n;
    int arr[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<maxmoney(n,arr)<<endl;
    return 0;
}