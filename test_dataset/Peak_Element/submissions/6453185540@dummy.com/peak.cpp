#include<iostream>
using std::cout; using std::cin; using std::endl;

int main(){
    int N[100];
    int n; cin>>n;
    bool t=true;
    for(int i=0; i<n; i++) cin>>N[i]; int j;
    for(int i=0; i<n; i++){
        cout<<N[n-1-i]<<" ";
        if(N[i]>N[i+1] &&t){
            j=i;
            t=false;
        }
    }
    cout<<endl<<j;
}