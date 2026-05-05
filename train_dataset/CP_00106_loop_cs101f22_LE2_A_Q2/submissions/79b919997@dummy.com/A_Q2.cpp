#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int t=0, j=0;
for(int r=2; r<=n; r++){
for(int i=2; i<r; i++){
if((r)%2==0){j++;}
}
if(j==0){cout<<r<<" ";}
}





return 0;
}
