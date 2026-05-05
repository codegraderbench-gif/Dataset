#include<iostream>
using namespace std;
int c(int n,int k,int p){
    if(n==1 || k==1){
        p+=1;
    }
    return (c(n-1,k,p)+c(n,k-1,p));
    return p;

}
int main(){
    int n;
    int k;
    cin>>n;
    cin>>k;
    cout<<c(n,k,0)<<endl;
}