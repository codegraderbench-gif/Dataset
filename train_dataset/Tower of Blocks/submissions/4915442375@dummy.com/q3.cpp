#include<iostream>
using namespace std;

int Total_ways(int n, int k){
    int a=0;
    if (n==1 && k==1) return a+1;
    if (n<0 || k<0 ) return a;
    if(n==0) return a;
    if (k==0 && n>0) return a+(n+1)/3;
    a=Total_ways(n-1,k-1)+ Total_ways(n-2,k)+Total_ways(n-3,k);

}
int main(){
    int a,n,k;
    cin >> n >> k;
    a=Total_ways(n,k);
    cout << a<<endl;
}