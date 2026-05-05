#include <iostream>
using namespace std;
int main() {
    int n,j=0;
    cin>>n;
    int nums[n];
    for(int i=0; i<n; i++){
        cin>>nums[i];
    }
    for(int j=n-1 ; j>=0; j--){
        cout<<nums[j]<<" ";
    }
    cout<<endl;
    for(int k=0; k<n-1;k++){
        if(nums[k]!=nums[k+1]){
            break;
        }
        if (k==n-2){
            cout<<"B";
            j++;
        }

    }

    for(int k=0; k<n-1;k++){
        if(nums[k]>nums[k+1]){
            break;
        }
        if (k==n-2){
            cout<<"A";
            j++;
        }

    }

    for(int k=0; k<n-1;k++){
        if(nums[k]<nums[k+1]){
            break;
        }
        if (k==n-2){
            cout<<"D";
            j++;
        }

    }

    if(j==0){
        cout<<"N";
    }
}