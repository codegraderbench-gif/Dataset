# include <iostream>
using namespace std;
# include <cmath> 
float root(double s,double e){float x;x=2;double y,z=2;y=0;
while(abs(z-y)>e){y=((x+(s/x))/2);z=x;x=y;}
return y;}
int main(){double  s;double e;cin>>s>>e;
cout<<root(s,e);}
