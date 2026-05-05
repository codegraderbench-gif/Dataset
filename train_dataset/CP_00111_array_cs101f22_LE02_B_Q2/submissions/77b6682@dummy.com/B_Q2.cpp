#include<iostream>
using namespace std;
int count(int *a,int n,int k){
 int c=0;
 for(int i=0;i<n;i++){
  if( a[i]==k)
  c++;}
return c;
}
  


int main(){
int n;
cin>>n;
int  a[n];
for(int i=0;i<n;i++){
 cin>>a[i];
}

int r=count(a,n,a[0]);
int e=a[0];
 for(int j=0;j<n;j++){
int p=count(a,n,a[j]);
  if(p>r)
{ r=p;
  e=a[j];}
}
cout<<e<<" "<<r;

}

