#include<iostream>
using namespace std;
int main()
{
int n,k;
cin>>n;
for( k=2;n%k==0; k++) {
  for(int i=2;k%i!=0;i++)
  cout<<k;}
}
