#include<iostream>
using namespace std;

int numberofpair(int n,int k){
    int t;
    if(n<=1 && k<=1){ return 0 ;}
    if(n>=2 && k==1){return n;}
    if(n==1 && k>=2){return 1;}
    if(n==2 && k==2){ return 3 ;}

    else {
        t=numberofpair(n-1,k)+numberofpair(n,k-1);
        return t;}

}

int main(){

unsigned int n,k;
cin>>n>>k;
cout<< numberofpair(n,k);


}