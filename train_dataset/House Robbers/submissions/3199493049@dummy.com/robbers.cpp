#include<iostream>
using namespace std;

int collect(int a[] ,int k,int n){

if(k>n-1){return 0;}

return a[k]+collect(a,k+2,n) ;

}

int main(){
int n; cin>>n;
int a[n];
for(int i=0 ; i< n ; i++){cin>>a[i];}

int ans1=collect(a,0,n);
int ans2 = collect(a,1,n);

if(ans1>=ans2){cout<<ans1;}
else cout<<ans2;
}