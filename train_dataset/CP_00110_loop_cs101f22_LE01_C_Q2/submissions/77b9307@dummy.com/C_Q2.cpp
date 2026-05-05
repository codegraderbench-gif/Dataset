#include<iostream>
using namespace std;
int main(){
int n,k;
cin>>n;
for(int i=2;i<n;i++){
k=0;
for(int j=2;j<i;j++){
if(i%j==0&&!(i==j)){
k=1;
}
else{
continue;
}}
if(k==0&&n%i==0){
cout<<i<<endl;
}
else{
continue;
}}
}

