#include<iostream>
using namespace std;
int main (){
    int n;
    cin>>n;
    int A[n];
    for (int i=0; i<n; i++) {
        cin >> A[i];
        }
    int X;
    cin>>X;
    int sum=0;
    
    for (int i=n ; i>0 ; i--){
        cout<<A[i]<<endl;
    
    
     if  (A[i]>X){
        sum=sum+A[i];
    }
    }
    cout<<sum<<endl;
}
 
 