#include<iostream>
using namespace std;
int main()
{
int b,n,a,c;
cin>>n;
if(n%2==0){cout<<"2";
cout<<endl;}
for(int k=3; k<=n; k=k+2)
{ if (n%k==0)cout<<k;
cout<<endl;
}
}
