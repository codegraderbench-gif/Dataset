#include<iostream>
using namespace std ;
int main () {
    int n;
    cin>>n;
    int nums[n] ;
    for( int i=0 ; i<n ; i++ ) {
        cin>>nums[i];
    }
     for( int i=n-1; i>-1 ; i-- ) {
        cout<<nums[i]<<" ";
    }
    cout<<endl;
     for( int i=0 ; i<n; i++ ) {
        if (nums[i]<= nums[i+1] ) {
        cout<<"A" ;
        break;
        }
        else if (nums[i]>=nums[i+1] ) {
        cout<<"D";
        break;
        }
        else if (nums[i]== nums[i+1] ) {
        cout<<"B";
        break;
        }
    else {cout<<"N" ;
    break; }

    }
}