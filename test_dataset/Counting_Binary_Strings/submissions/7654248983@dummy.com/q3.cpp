#include<iostream>
using namespace std;

int count(int n,int k){
    if((n==1)&&(k==1)) return 1;
    if((n==1)&&(k==0)) return 1;
    else if(n==k) return 0;
    if((n==2)&&(k==2)) return 0;
    else if((n==2)&&(k==1)) return 2;
    else if((n==2)&&(k==0)) return 1;
    else return count(n-1,k) + count(n-2,k-1);
}


int main(){
    int n,k;
    cin>>n;
    cin>>k;

    cout<<count(n,k);
    return 0;

}