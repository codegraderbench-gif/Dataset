#include<iostream>
using namespace std;

int couseq(int n,int k int a=0){

    if(n<1 && k<2) {
        couseq()
        a+=1;
    }
    couseq(n,k)=couseq((n-1),k)+ couseq(n,(k-1));
    return a;
    
}
int main(){
    int n,k,a=0;
    int length;
    cin>> n>> k;
}