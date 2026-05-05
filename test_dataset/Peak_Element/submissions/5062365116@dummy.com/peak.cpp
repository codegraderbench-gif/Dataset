#include<iostream>
using namespace std;
int main(){
    int n,peak;
    cin>>n;
    int A[n];
    for(int i=0;i<n;i++){
        cin>>A[i];
    }
    for(int i=1;i<n-1;i++){
        if(A[i]>A[i+1]){
            peak=i;
            break;
        }
    }
    for(int i=0;i<n;i++){
        cout<<A[n-1-i];
        if(i!=n-1){
            cout<<" ";
        } else{
            cout<<endl<<peak;
        }
    }
}
