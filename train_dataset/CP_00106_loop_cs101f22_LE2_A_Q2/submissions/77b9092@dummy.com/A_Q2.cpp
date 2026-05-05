#include<iostream>
using namespace std;

void printprime(int n){
 int a[n-1],b[n-1];
 for(int i=0;i<n-1;i++){
  a[i]=i+2;b[i]=0;
 }

 for(int m=0;m<n-1;m++){
  if(b[m]==0){
   int p=a[m];
   int k=n/p;

   for(int c=m;c<n-1;c++){
    for(int j=2;j<=k;j++){
     if(a[c]==j*p) {b[c]=1;}
    }
   }
  }
 }

 int d=0;
 for(int l=0;l<n-1;l++){
  if(b[l]==0){
   d++;
   if(d%5==1){cout<<a[l];}
   else if(d%5==0){cout<<" "<<a[l]<<endl;}
   else {cout<<" "<<a[l];}
  }
 }
}


int main(){
 int n;cin>>n;

 printprime(n);

 return 0;
}
