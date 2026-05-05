#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; ++i){
        cin>>arr[i];
        }
    
   int X; cin>>X; int sum=0;
    for(int i=0;i<n;++i){
        if(X<arr[i]){
                sum=sum+arr[i];}
    }



    for(int i=0;i<n/2;++i){
        swap(arr[i],arr[n-1-i]);
    }

for(int i=0;i<n;++i){
cout<<arr[i]<<" ";}
	

cout<<endl<<sum;
}

 
