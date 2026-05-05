#include<iostream>
using namespace std;

int count_binary(int n,int k, int count){
    if(k>n || k<0)return 0;
    if(n<0)return 0;
    if(n==1||n==0)return 1;

    count+= count_binary(n-1,k,count)+count_binary(n-2,k-1,count);
    return count;
}

int main(){
    int n,k;
    cin>>n>>k;
    cout<<count_binary(n,k,0);
}