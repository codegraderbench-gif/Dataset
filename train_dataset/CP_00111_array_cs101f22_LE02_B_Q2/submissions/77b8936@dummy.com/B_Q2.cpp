#include<iostream>
using namespace std;
int maxval(int*a,int n){int maxindex=0;
for(int i=1;i<n;i++){
if(a[maxindex]<a[i]) maxindex=i;
}
return maxindex;
}
int main(){
int n;cin>>n;
int a[n];for(int i=0;i<n;i++){cin>>a[i];}
int b[n];for(int i=0;i<n;i++){b[i]=0;}
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){if(a[j]==a[i])b[i]++;}
}int c=maxval(b,n);
cout<<a[c]<<" "<<b[c];
}
