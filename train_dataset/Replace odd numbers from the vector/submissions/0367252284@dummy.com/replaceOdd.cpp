#include<iostream>
#include<algorithm>
using namespace std;
void reversearray(int array[],int n){
    for(int i=0;i<n/2;i++)
    swap(array[i],array[n-i-1]);
}

int main(){
    int n;
    cin>>n;
    int array[n];
    for(int i=0;i<n;i++){
        cin>>array[i];
    }
    reversearray(array,n);
    for(int i=0;i<n;i++){
        cout<<array[i]<<" ";
    }
    cout<<endl;
    reversearray(array,n);
    for(int i=0;i<n;i++){
        if(array[i]%2) array[i]=0;
    }
    for(int i=0;i<n;i++){
        cout<<array[i]<<" ";
    }
}
