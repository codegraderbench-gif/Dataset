#include<iostream>
#include<cmath>

using namespace std;
int main(){
  int a[51];
  a[0]=2;int k=3;
  int n;
  cin>>n;
  for(int i=1;i<n-1;i++){
    a[i]=k;
    k++;
  }  
  int d=0;
  while(d<n-2){
     for(int i=2;i<n;i++){
       for(int j=d+1;j<n-1;j++){
         if(i*a[d]==a[j]) a[j]=0;
         }
       }
     for(int i=d+1;i<n-1;i++){
     d=i;
     if(a[i]!=0) break;
    }
  }
  int count=1;
  for(int i=0;i<n-1;i++){
    if(a[i]!=0){
      cout<<a[i]<<" ";
      if(count%5==0) cout<<endl;
      count++;
     }
  }
}      
     
     
         
