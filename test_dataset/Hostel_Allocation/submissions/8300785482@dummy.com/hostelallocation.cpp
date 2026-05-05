#include<simplecpp>
 int main(){
    char Sex,Deg;
    int y;
    cin>>Sex>>Deg>>y;
    if(Sex=='F'){
        if(Deg=='B') cout<<"H1";
        else if(Deg=='M') cout<<"H2";
    }
    else {
        if(Deg=='M') cout<<"H5";
        else {
            if(y<=2) cout<<"H3";
            else cout<<"H4";
        }
    }
 }