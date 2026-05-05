#include<iostream>
using namespace std;
int main(){
    int newcode1;
    cin>>newcode1;
    int value1=0;
    int y;
    cin>>y;
    value1=value1+y;
    cin>>y;
    value1=value1+y;

    int newcode2;
    cin>>newcode2;
    int value2=0;
    cin>>y;
    value2=value2+y;
    cin>>y;
    value2=value2+y;

    if(newcode1==1 && newcode2==1 && value1==value2){
        cout<<"compatible";
    }
    else{
        cout<<"not compatible";
    }
}