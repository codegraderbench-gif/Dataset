#include<iostream>
using namespace std;
int main(){
int n;
cin >> n;
int a[n-1];
int k=2;
for(int i=0;i<n-1;i++){
a[i]=k;
k++;
}
int p;
for(int i=0;i<n-1;i++){
if(a[i]!=0){
p=a[i];
int t=3;
int temp;
for(int temp=2*p;temp<=n;temp=t*p){
for(int z=i;z<n-1;z++){
if(temp==a[z+1])
a[z+1]=0;
}
t++;
}
}
}
int count=0;
for(int i=0;i<n-1;i++){
if(a[i]!=0&&a[i]!=9){
count++;

cout<< a[i] <<" ";
if(count%5==0)cout<<endl;
}
}
return 0;
}
