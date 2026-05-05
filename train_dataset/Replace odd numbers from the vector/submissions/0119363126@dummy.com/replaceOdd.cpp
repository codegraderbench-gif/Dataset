#include<iostream>
using namespace std ;
void reverse(int A[] , int n){
    int B[100];
    for(int i = 0 ; i<n  ; i++){
        B[n-1-i] = A[i];
    }
    for(int j = 0 ; j<n ; j++){
        cout<<B[j]<<" ";
    }
}
int main(){
    int NMAX = 100;
    int A[NMAX];
    int n;
    cin>>n;
    for(int i = 0 ; i<n ; i++){
        cin>>A[i];
    }
    reverse(A , n);
    cout<<endl;
    for(int j = 0 ; j<n ; j++){
        if(A[j]%2){
            A[j] = 0;
        }
    }
    for(int k = 0 ; k<n ; k++){
        cout<<A[k]<<" ";
    }

}