#include<iostream>
using namespace std;
int main(){
    int nc1,nc2,d1,d2,o1,o2;
    cin>>nc1>>d1>>o1;
    cin>>nc2>>d2>>o2;
    
    if((nc1==1 && nc2==1) && (d1==1 || d2==1) && (o1==1 || o2==1))
    cout<<"compatible";
    else
    cout<<"not compatible";
}