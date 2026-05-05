#include<iostream>
using namespace std;
int main(){
    char p1 , p2;
    cin>>p1>>p2;
    if(p1=='r' && p2=='r'){
        cout<<"T";
    }
    if(p1=='s' && p2=='s'){
        cout<<"T";
    }
    if(p1=='p' && p2=='p'){
        cout<<"T";
    }
    if(p1=='r' && p2=='s'){
        cout<<"1";
    }
    if(p1=='r' && p2=='p'){
        cout<<"2";
    }
    if(p1=='p' && p2=='r'){
        cout<<"2";
    }
    if(p1=='p' && p2=='s'){
        cout<<"1";
    }
    if(p1=='s' && p2=='r'){
        cout<<"2";
    }
    if(p1=='s' && p2=='p'){
        cout<<"1";
    }
}