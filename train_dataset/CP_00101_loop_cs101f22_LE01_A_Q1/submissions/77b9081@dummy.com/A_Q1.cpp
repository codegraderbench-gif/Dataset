#include <iostream>
#include <math.h>
using namespace std;
int main()
{float a,x,s,y,c;
 int n;
 cin>>a>>x>>n;
 s=sin(a);
 float e=s;
 for(i=0;i<n;i++)
 if (i++%4==0) c=sin(a);
 else if (i++%4==1) c=cos(a);
 else if (i++%4==2) c=-sin(a);
else if (i++%4==3) c=-cos(a);
 e=e+((pow((x-a),i++))/facval(i++)*c;
 y=(abs(e-s))/s;
cout <<e<<" "<<y;}
