#include<iostream>
using std::cout;using std::cin;using std::endl;
int main(){
    int n,x;
    cin>>n;
    int A[n];
    for(int i=0;i<n;i++){
        cin>>x;
        A[i]=x;
    }
    for(int i=0;i<n;i++){
        cout<<A[n-i-1]<<" ";
    }
    cout<<endl;
    for(int i=1;i<n-1;i++){
        if((A[i]>A[i-1])&&(A[i]>A[i+1]))
            cout<<i;
    } 
}