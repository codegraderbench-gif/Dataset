#include<iostream>
using namespace std;
int check (int n){
int ans=0;
for(int i=1; i<=n; i++){
ans=ans+i;
if(ans>=n){break;
}
}
if(ans==n){
return 1;
}
else return 0;
}
int main(){
int n;
cin>>n;
cout<<check(n);
}
