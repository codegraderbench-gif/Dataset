#include <iostream>
using namespace std;
int main(){
    int A[100]={},n,index;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>A[i];
        if(i>=2){
            if((A[i-1]>A[i])&&(A[i-1]>A[i-2])){
                index=i-1;
            }
        }
    }
    for(int i=(n-1);i>=0;i--){
        cout<<A[i]<<" ";
    }
    cout<<endl<<index;

}