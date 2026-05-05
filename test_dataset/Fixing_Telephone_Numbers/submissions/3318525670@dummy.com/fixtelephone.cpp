#include <iostream>
using namespace std;
int main(){
    int n1,n2,n;
    cin>>n1>>n2;
    n=n1+n2;
    if(n/1000==0 || n/1000==2 || n/1000==6 || n/1000==9) cout<<"invalid";
    else if(n/1000==1 || n/1000==3 || n/1000==4) cout<<"2159"<<n;
    else if(n/1000==5 || n/1000==7 || n/1000==8) cout<<"2576"<<n;
    return 0;
}