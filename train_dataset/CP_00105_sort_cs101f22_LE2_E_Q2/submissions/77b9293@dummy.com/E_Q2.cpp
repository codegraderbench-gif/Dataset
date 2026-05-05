#include<simplecpp>
void swap(int &x,int &y){
int q=x;
x=y;
y=q;
}
main_program{
int n;
cin>>n;
int x[25];
for(int i=0;i<n;i++){
 cin>>x[i];
 }
for(int i=0;i<n;i++){
 int r=i;
 for(int j=i;j<n;j++){
  if (x[j]<x[r]) {r=j;}
 }
 swap(x[i],x[r]);
 cout<<x[i]<<" ";
}
}
