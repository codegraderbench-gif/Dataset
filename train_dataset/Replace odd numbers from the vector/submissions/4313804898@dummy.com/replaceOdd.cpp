#include <iostream>
#include <vector>
using namespace std;
int main(){
    int A[100];
    int n; cin>>n;
    int x;
    for(int i=0; i<n; i++){
        cin>>x;
        A[i]=x;
    }
    for(int i=n-1; i>=0; i--){
        cout<<A[i]<<" ";
    }
    cout<<endl;
    for(int i=0; i<n; i++){
        if (A[i]%2==1) A[i]=0;
    }
    for(int i=0; i<n; i++){
        cout<<A[i]<<" ";
    }

}