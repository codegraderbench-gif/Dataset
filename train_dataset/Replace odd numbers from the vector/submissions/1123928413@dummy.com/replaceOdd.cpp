#include<iostream>
using namespace std ;

int main(){
    int n ; 
    cin>>n ;
    int A[100] ;
    for(int i = 0 ; i < n ; i++){
        cin>>A[i];
    };
    for(int i=n-1 ; i>= 0 ; i--){
        cout<<A[i]<<" ";
    };
    cout<<endl;
    for (int i = 0 ; i<n ; i++){
        if(A[i]%2==0){cout<<A[i]<<" ";}
        else {cout<<0<<" " ;}
    }

}