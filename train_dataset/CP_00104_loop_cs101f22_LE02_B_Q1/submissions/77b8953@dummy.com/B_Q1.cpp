#include<iostream>
using namespace std;
float f(float &n,float &m)
{float o=(n+m/n)/2;
return o;
}
int main(){
float x1,x0,s,a,b;
cin>>s>>x0;
b=f(x0,s);
if(abs(b-x0)>0.0001){
{a=x0;
x1=f(x0,s);
b=x1;
x0=b;
}cout<<b;
}else if(b==x0) cout<<b;
}
