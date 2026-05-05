#include<iostream>
using namespace std;
int main(){
int n,k=2;
cin>>n;
for(int i=1;i>0;i++){
if(n%k==0){
cout<<k<<endl;
n=n/k;}
k++;
}
return 0;
}

