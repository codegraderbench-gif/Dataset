#include<iostream>
using namespace std;
int magic(int a,int ones){
    //base
    if(a<ones)return 0;
    if(a==1 && ones==0)return 1;
    if(a==1 && ones==1)return 1;
    if(a==2 && ones==1)return 2;
    //if(a==3 && ones==)
    if(a<=0 ||ones <0 )return 0;
    return magic(a-1,ones)+magic(a-2,ones-1);
}
int main(){
    int a, ones;
    cin>>a>>ones;
    cout<<magic(a,ones);
}