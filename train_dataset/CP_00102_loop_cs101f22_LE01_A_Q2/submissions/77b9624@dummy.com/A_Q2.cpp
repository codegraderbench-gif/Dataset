#include<iostream>
using namespace std;
int main(){
 int n,a,b,c,d,e,f,g,q,r,s,t,u,v;
cin >> n;
a=n%10;
q=n%100;
r=n%1000;
s=n%10000;
t=n%100000;
u=n%1000000;
v=n%10000000;
b=(q-a)/10;
c=(r-q)/100;
d=(s-r)/1000;
e=(t-s)/10000;
f=(u-t)/100000;
g=(v-u)/1000000;
if(n>10)
{if(a==b) cout << "1";
else cout <<  "0" ;}
if(n>100)
{if(a==c) cout << "1";
else cout << "0" ;}
if(n>1000)
{if(a==d && b==c) cout << "1";
else cout << "0";}
if(n>10000)
{if(a==e && b==d) cout << "1";
else cout << "0";}
if(n>100000)
{if(a==f && b==e && c==d) cout << "1";
  else cout << "0";}
if(n>1000000)
{if(a==g && b==f && c==e) cout << "1";
 else cout << "0";}
}

