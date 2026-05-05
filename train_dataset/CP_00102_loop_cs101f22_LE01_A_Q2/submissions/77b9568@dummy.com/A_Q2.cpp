#include<iostream>
using namespace std;
int main() {
int n,m,j=1;
cin>>n;
m=n;
int i,p=1;
while(i>=0)
{i=m/10;
m=i;
if(m==0) break;
 j++;}
int rem,quot;
rem=n%10;
for(int k=1;k<j;k++)
{p=p*10;}
quot=n/p;
if(quot==rem) cout<<"1" ;
else cout<<"0";
}




