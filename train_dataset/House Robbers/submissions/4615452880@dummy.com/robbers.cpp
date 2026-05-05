#include<iostream>
using namespace std;

int collect(int a,int n, int k){
    int k=0;
    if( k>n)
    return 0;
    return a[k]+ collect(a,k+2);

}
int main(){
    int n;
    int k;
    cin>>n;
    int a[n];
    for (int i=0;i<n;i++){
        cin>> a[i];
    }
    cout << collect(a,n,k)<< endl;
}