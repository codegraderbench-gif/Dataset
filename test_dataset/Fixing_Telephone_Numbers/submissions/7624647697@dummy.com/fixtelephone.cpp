#include <iostream>

using namespace std;

int main(){
    int n , k ;
    cin>>n>>k;
    int c = n + k;
     if(c >= 1000 && c< 2000){
        cout<<"2159"<<c;
    }
    if(c >= 3000 && c< 4000){
        cout<<"2159"<<c;
    }
    if(c >= 4000 && c< 5000){
        cout<<"2159"<<c;
    }
    if(c >= 8000 && c< 9000){
        cout<<"2576"<<c;
    }
    if(c >= 7000 && c< 8000){
        cout<<"2576"<<c;
    }
    if(c >= 5000 && c< 6000){
        cout<<"2576"<<c;
    }if(c >= 6000 && c< 7000){
        cout<<"invalid";
    }if(c >= 2000 && c< 3000){
        cout<<"invalid";
    }if(c >= 0 && c< 1000){
        cout<<"invalid";
    }if(c >= 9000 && c< 10000){
        cout<<"invalid";
    }
    
    
return 0;
}