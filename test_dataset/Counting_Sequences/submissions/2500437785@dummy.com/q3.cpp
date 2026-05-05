#include <iostream>
using namespace std;


int count(int n,int k,int num){
    if(n==0 || k==0){
        num++;
        return num;
    }else {

        return count(n-1,k,num)+count(n,k-1,num);
    }
}

int main(){
    int n,k,num=0;
    cin>>n>>k;
    cout<<count(n,k,num)/2;
}