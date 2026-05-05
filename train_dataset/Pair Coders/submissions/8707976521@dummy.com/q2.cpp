#include<iostream>
using namespace std;

int main(){
    bool a,b,c;
    cin>>a>>b>>c;
    bool d,e,f;
    cin>>d>>e>>f;
    if(a&d){
        if(b|e){
            if(c|f){
                cout<<"compatible";
            }
            else(cout<<"not compatible");
        }
        else(cout<<"not compatible");
    }
    else(cout<<"not compatible");
}