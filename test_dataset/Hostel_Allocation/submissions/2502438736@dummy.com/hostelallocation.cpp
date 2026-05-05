#include<iostream>
using namespace std;

int main(){
    char g;
    char p;
    int y;
    cin>>g>>p>>y;
    if(g=='F'){
        if(p=='B') cout<<"H1";
        else cout<<"H2";
        return 0;
    }
    if(p=='B'){
        if(y<3) cout<<"H3";
        else cout<<"H4";
        return 0;
    }
    cout<<"H5";
}