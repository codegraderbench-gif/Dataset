#include <iostream>
using namespace std;
int main(){
    int n1,d1,o1;
    cin>>n1>>d1>>o1;
    int n2,d2,o2;
    cin>>n2>>d2>>o2;
    int k=0;
    if(n1&&n2) k+=1;
    if(d1||d2) k+=1;
    if(o1||o2) k+=1;
    if(k==3) cout<<"compatible";
    else cout<<"not compatible";
}