#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int a[n-1];
for(int i=0;i<n-1;i++){
a[i]=i+2;
}
int p=2;
for(int j=p-1;j<n-1;j++){
for(int i=p-1,t=2;i<n-1;i++){
if(a[i]==t*p)
{a[i]=0;}
if(a[i]>t*p){t++;}
}
if(a[j]!=0){p=a[j];}
}
int k=0;
for(int i=0;i<n-1;i++){
if(a[i]!=0){cout<<a[i]<<" ";k++;
}
if(k%5==0&&k!=0){cout<<endl;k=0;}
}

}
