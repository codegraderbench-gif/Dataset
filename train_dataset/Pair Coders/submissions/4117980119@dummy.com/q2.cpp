#include<iostream>

using namespace std;

int main(){
    bool n1,d1,o1, n2,d2,o2;
    cin>>n1>>d1>>o1;
    cin>>n2>>d2>>o2;
    if(n1==1 && n2==1 && (d1==1 || d2==1) && (o1==1 || o2==1)){
        cout<<"compatible";
    }
    else{
        cout<<"not compatible";
    }
    return 0;
}