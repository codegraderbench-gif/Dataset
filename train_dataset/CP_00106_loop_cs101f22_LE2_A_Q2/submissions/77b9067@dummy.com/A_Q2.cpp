#include<iostream>
using namespace std;
int linearsearch(int a[],int n,int key){
for(int i=0;i<n;i++){
if(a[i]==key) return i;
}
}
int main(){
int n;
cin>>n;
int a[n-1];
for(int i=0;i<n-1;i++){
a[i]=2+i;
}
int p=2;
while(p<n){
for( int i=0;i<n-1;i++){
if(a[i]%p==0&&a[i]!=p) a[i]=0;}
int k=linearsearch(a,n-1,p);
for(int j=k+1;j<n-1;j++){
if(a[j]!=0)
{p=a[j]; break;}
else p=0;
}
if(p==0) break;
}
int x=0;
for(int i=0;i<n-1;i++){
if(a[i]!=0)
{x++;}
if(x%5==1&&a[i]!=0) {cout<<a[i]<<" ";}
else if(x%5==2&&a[i]!=0) {cout<<a[i]<<" ";}
else if(x%5==3&&a[i]!=0) {cout<<a[i]<<" ";}
else if(x%5==4&&a[i]!=0) {cout<<a[i]<<" ";}
else if(x%5==0&&a[i]!=0) cout<<a[i]<<endl;
}
}
