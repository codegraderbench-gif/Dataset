#include<iostream>
using namespace std;

int main() {
    int n; cin>>n;
    int nums[n];
    for (int i=0; i<n; i++) {
        cin>>nums[i];
    }
    for (int i=0; i<n; i++) {
        cout<<nums[n-i-1]<<" ";
    }
    cout<<endl;
    int a=0; int b=0; int c=0;

    for (int i=0; i<n-1; i++) {
        if (nums[i]<nums[i+1]) {
            a=1;
        } else if (nums[i]>nums[i+1]) {
            b=1;
        } else {
            c=1;
        }
    }
    if (a*b*c==1) {
        cout<<"N";
    } else if ((a==1)&&(b==0)) {
        cout<<"A";
    } else if ((a==0)&&(b==1)) {
        cout<<"D";
    } else {
        cout<<"B";
    }
}