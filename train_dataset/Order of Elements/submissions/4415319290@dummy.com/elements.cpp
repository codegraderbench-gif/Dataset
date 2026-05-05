#include <iostream>
using namespace std;
int main(){
    int n; cin>>n;
    int A[n];
    for(int i=0; i<n; i++) cin>>A[i];
    for(int i=n-1; i>=0; i--) {
        if(i==0){
            cout<<A[0]<<endl;
            break;}
        cout<<A[i]<<" ";
    }
    bool a=true;
    for(int i=0; i<(n-1); i++){
        if(A[i]>A[i+1]) a=false;
    }
    if(a==true)cout<<"A";
    
    bool d=true;
    for(int i=0; i<(n-1); i++){
        if(A[i]<A[i+1]) d=false;
    }
    if(d==true)cout<<"D";

    bool e=true;
    for(int i=0; i<(n-1); i++){
        if(A[i]==A[i+1]) e=false;
    }
    if(e==true)cout<<"B";
    
    if(!a && !d && !e) cout<<"N";
}