#include <iostream>
using namespace std;

bool ascending (int arr[], int a){
    int count=0;
    for(int b=0; b<a-1; b++){
        if(arr[b]<=arr[b+1]){
            count++;
        }
    }
    if(count==(a-1)){
        return true;
    }
    return false;
}


bool descending (int arr[], int a){
    int count=0;
    for(int b=0; b<a-1; b++){
        if(arr[b]>=arr[b+1]){
            count++;
        }
    }
    if(count==(a-1)){
        return true;
    }
return false;
}


bool same (int arr[], int a){
    int count=0;
    for(int b=0; b<a-1; b++){
        if(arr[b]==arr[b+1]){
            count++;
        }
    }
    if(count==(a-1) ){
        return true;
    }
return false;
}




int main(){
int n;
cin>>n;
int nums[n];
for ( int b=0 ; b<n ; b++){
    cin>>nums[b];
}
for ( int b=n-1 ; b>=0 ; b--){
    cout<<nums[b]<<" ";
}
cout<<endl;

if(ascending(nums,n)){ cout<<"A";}
else if(descending(nums,n)){ cout<<"D";}
else if(same){cout<<"B";}
else {cout<<"N";}
}