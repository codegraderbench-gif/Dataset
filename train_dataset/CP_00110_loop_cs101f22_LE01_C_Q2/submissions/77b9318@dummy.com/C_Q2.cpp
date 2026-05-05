#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int i;
int h;
if (i>=h &&  i%h != 0){
while (  i>=2 && i<=n )
if ( n%i == 0 )
{  n= n/i ;  cout<<i<<endl;}
}
}
