#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int a[n];
for(int z=0;z<n;z++)
   {cin>>a[z];}

 int  f[n];
for(int b=0;b<n;b++){f[b]=0;}
for(int i=0;i<=n-1;i++){
      for (int j=0;j<=n-1;j++){
   if (a[j]==a[i]){ f[i]++;}}
}
int max=0;
for (int k=0;k<n;k++){
   if (f[k]>=f[max]){max=k;}
}
cout<<a[max]<<" "<<f[max];
}

