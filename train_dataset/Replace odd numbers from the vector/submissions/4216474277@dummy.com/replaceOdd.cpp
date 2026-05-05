#include<iostream>
using namespace std;
int main(){
        int A[100];
        int N;
        cin>>N;
        for(int i=0;i<N;++i){
                cin>>A[i];
        }       
        for(int i=N;i>0;--i){
                cout<<A[i-1]<<' ';
        }       
        cout<<endl;
        for(int i=0;i<N;++i){
                if(A[i]%2) A[i]=0;
        }       
        for(int i=0;i<N;++i){
                cout<<A[i]<<' ';
        }       
}   