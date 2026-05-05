#include<iostream>
#include<math.h>
using namespace std;
int fac=1,n;
int i,j,k;
int tprime=1;
float fdash=0.0,fx=0.0,actual,a,x;
float t=1.0;
float relerror;

int main(){
	cin >> a;
	cin >> x;
	
    cin >> n;
    relerror=abs(sin(a)-sin(x))/sin(a);

for(i=0;i<=n;i++)
{
	j=i;
	fac=1;
	for(k=1;k<=i;k++)
		{fac=fac*k;}
	while(j>3)
   {
	j=j-4;
   }
	if(j==0)
		fdash=sin(a);
	else if(j==1)
		fdash = cos(a);
	else if(j==2)
		fdash=-sin(a);
	else if(j==3)
		fdash=-cos(a);
	t=pow((x-a),i);
	fx=fx+(t*fdash)/fac;
}
cout.precision(6);
cout << fx;
if (tprime==1){
	cout.precision(4);
cout << relerror;
      }
}