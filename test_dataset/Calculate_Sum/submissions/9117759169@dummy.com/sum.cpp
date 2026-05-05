# include <iostream>
using namespace std;

int main(){
    int n;cin>>n;
    int A[n];
    for(int i=0;i<n;i++)
    cin>>A[i];

    int X;cin>>X;int sum=0;

    int C[n];
    for(int i=0;i<n;i++){
        C[i]=A[n-1-i];
        cout<<C[i]<<" ";
        if(A[i]>X)
        sum+=A[i];
    }
    cout<<endl;
    cout<<sum<<endl;
    }