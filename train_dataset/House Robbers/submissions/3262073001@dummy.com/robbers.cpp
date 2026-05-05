#include<iostream>
using namespace std;
int main(){
    int N;
    cin>>N;
    int A[N];
    for(int i=0;i<N;i++){
        cin>>A[i];
    }
    int s1=0,s2=0;
    for(int i=0;i<N/2;i++){
        s1+=A[2*i];
        s2+=A[2*i+1];
    }
    if(s1>s2){cout<<s1;};
    if(s2>=s1){cout<<s2;};
}