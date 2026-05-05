#include<simplecpp>

int print(int i)
{
 if(i<10)
 {
  cout<<"0"<<i;
 }
 else
 {
 cout<<i;   
 }
}

int mover(int n)
{

 for(int d=1;d<n;d++)
 {
  for(i=1;i<n;i=i+d)   
  cout<<print(i)<<" ";
 }
 cout<<endl;   
}

int moveD(int n,int i=1)
{
 for(int d=2;d<=n;d++)
 {
  for(int k=n;k>=1;k--)
  mover(k);
 }
}

main_program
{
 int n;
 cin>>n;
 moveD(n); 
}
