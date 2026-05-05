#include<simplecpp>
main_program{
int n;
cin>>n;

if(n%2==0){
 cout<<"2";
 n=n/2;}
 cout<<endl;
for(int k=3;k<=n;k=k+2)
 if(n%k==0){
cout<<k;
 n=n/k;
 cout<<endl;}

 
  }
