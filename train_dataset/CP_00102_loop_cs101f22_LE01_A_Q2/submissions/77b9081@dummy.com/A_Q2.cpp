#include <iostream>
#include <math.h>
using namespace std;
int main()
{int n,c;
 cin>>n;
for(int p=0;n>pow(10,p);p++)
c=p+1;
for(int i=1;i<c;i++)
int x=n/pow(10,c-i-1);
int y=n%10+i;
if(x==y)
cout<<"1";
else cout <<"0";
}

