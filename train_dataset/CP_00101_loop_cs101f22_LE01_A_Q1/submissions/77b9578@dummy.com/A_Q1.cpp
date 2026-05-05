#include <iostream>
#include <cmath>
using namespace std;
int main(){
float a,x,f0,f1,f2,f3,b=1.0,ea,err; int n;
cin>>a>>x>>n;
f0=sin(a);
f1=cos(a);
f2=-sin(a);
f3=-cos(a);
ea=f0;
for (int i=1;i<=n;i++)
{
for(int j=1;j<=i;j++)
{b=(b*(x-a))/j;}
if (i%4==1)
ea=ea+b*f1;
else if(i%4==2)
ea=ea+b*f2;
else if(i%4==3)
ea=ea+b*f3;
else ea=ea+b*f0;
b=1.0;
}
cout<<fixed;
cout.precision(6);
err=(ea-f0)/f0;
cout<<ea<<" ";
if (err>=0)
cout<<err;
else cout<<((-1.0)*err);
}

