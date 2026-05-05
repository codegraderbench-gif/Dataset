#include<iostream>
using namespace std;
int main(){
    int n; cin>>n;
    int o=0,c=0,N;
    bool dikkat=false;
    for(int i=0;i<n;i++){
        char b; cin>>b;
        if(i==0 && b==')') dikkat=true;
        if(i==n-1 && b=='(') dikkat=true;
        if(b=='(') o++;
        else if(b==')') c++;
    }
    N= o-c;
    if(N==0 && !dikkat) cout<<"VALID "<<N;
    else if(N==0 && dikkat) cout<<"INVALID "<<N;
    else if(N!=0) cout<<"INVALID "<<N;
}