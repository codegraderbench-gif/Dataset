#include<iostream>

using namespace std;

int main(){
    int p,q,r;
    int x,y,z;
    cin>>p>>q>>r;
    cin>>x>>y>>z;

    if (p == 1 && x == 1){
            if( q == 1 || y == 1){
                return true;
            }
            if( r == 1 || z == 1){
                return true;
            }
    
            cout<<"compatible"; 
    }   
    
    else 
    cout<<"not compatible";
    return 0;
}