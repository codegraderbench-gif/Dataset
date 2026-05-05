#include<iostream>
using namespace std;
int main(){
    int N; cin>>N;
    int*p = new int[N];
    for(int k=0;k<N;k++){
        int c;cin>>c;
        p[k]=c;
    }
    for(int k=N-1;k>=0;k--){
        cout<<p[k]<<" ";
    }
    cout<<endl;
    for(int k=0;k<N;k++){
        if (p[k]%2==1){
            p[k]=0;
        }
        cout<<p[k]<<" ";
    }
}