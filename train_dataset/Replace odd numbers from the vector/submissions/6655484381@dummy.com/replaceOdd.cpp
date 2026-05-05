#include<iostream>
using namespace std;
int main(){
    int Nmax=100;
    int A[Nmax];
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>A[i];
    }
    for(int i=n-1;i>=0;i--){
        cout<<A[i]<<" ";
    }
    for(int i=0;i<n;i++){
        if(A[i]%2!=0)
        A[i]=0;
    }
cout<<""<<endl;
    for(int i=0;i<n;i++){
            cout<<A[i]<<" ";
}
}