#include<iostream>

using std::cin;
using std::cout;
using std::endl;

int main(){
    int n;
    cin>>n;
    int A[n];
    for(int i=0;i<n;i++){
        int k;
        cin>>k;
        A[i]=k;
    }
    char c;bool m=false;
    for(int i=0;i<n-1;i++){
        if(A[i]<=A[i+1]) {
            m=true;
            continue;
        }
        m=false;break;
        
    }
    if(m) c='A';
    bool m1=false;
    for(int i=0;i<n-1;i++){
        if(A[i]>=A[i+1]) {
            m1=true;
            continue;
        }
        m1=false;break;
        
    }
    if(m1) c='D';

    if(m1&&m) c='B';
    if(!m1&&!m) c='N';

    for(int i=n-1;i>=0;i--){
        cout<<A[i]<<" ";
    }
    cout<<endl;
    cout<<c;
}