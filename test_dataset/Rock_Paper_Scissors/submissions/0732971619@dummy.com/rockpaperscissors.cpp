#include<iostream>
using namespace std;
int main(){
    char p1,p2;
    cin>>p1>>p2;
    if(p1==p2){cout<<'T'<<endl;}
    else if((p1=='r' and p2=='s')||(p1=='s' and p2=='p')||(p1=='p' and p2=='r')){
        cout<<1<<endl;
    }else{cout<<2<<endl;}
}