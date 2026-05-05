#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int N[n];
    for(int i=0;i<n;i++){
        cin>>N[i];
    }
     for(int i=n-1;i>=0;i--){
        cout<<N[i]<<" ";
     }
     cout<<endl;
    for(int i=1;i<n-1;i++){
        if(N[i]>N[i-1] && N[i]>N[i+1]){
            cout<<i;
            break;
        }
    }
}