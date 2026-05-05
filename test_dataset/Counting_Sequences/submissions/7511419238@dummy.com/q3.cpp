#include<iostream>
using namespace std;
int fac(int n) {
if(n <= 1) return 1;
else return n*fac(n-1);
}
int main(){
    int k,n;
    int x=0;
    cin>>k>>n;
    int a=n;
    for(int i=0; i<n; i++){
        x+= fac(a);
        a-=1;
    }
    if(n>2){ x+=(n-2);}
    cout<<x;
}