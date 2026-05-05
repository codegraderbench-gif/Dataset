#include <iostream>
using namespace std;





int N,n,x,sum=0;
int main(){
    cin>> N;
    int A[N]={0};
    for(int i=0; i<N; i++){
        cin>>n;
        A[i]=n;
    } 
    cin>>x;
    for (int i=N-1; i>=0; i--){
        cout<<A[i]<<" ";
    }
    cout<<endl;
    for (int i=0; i<N ;i++){
        if (A[i]>x){
            sum=sum+A[i];
        }
    }
    cout<<sum;
}