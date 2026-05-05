#include<iostream>
using namespace std;
int main(){
char x;
char y;
int z;
cin>>x;
cin>>y;
cin>>z;
if(x=='F') {
    if(y=='B'){
        cout<<"H1" ;
    }
    else if(y=='M')
    cout<<"H2" ;
}
if(x=='M'){
    if(y=='B'){
        if(z==1 || z==2)
        cout<<"H3" ;
        if(z==3 || z==4) 
        cout<<"H4";
    }
    if(y=='M')
    cout<<"H5";
}
return 0; }