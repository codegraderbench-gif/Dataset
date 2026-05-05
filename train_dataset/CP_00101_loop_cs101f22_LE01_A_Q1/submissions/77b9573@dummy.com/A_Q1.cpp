#include<iostream>
#include<math.h>
using namespace std;
int main() {
int n;
double a,b,x,tn=0;
cin >>a>>x>>n;
cout << fixed;
cout.precision(6);
for (int i=1;i<n;i++) {
	if (i%4==1) {tn=tn+sin(a)*pow((x-a),(i-1));}
	else if (i%4==2) {tn=tn+cos(a)*pow((x-a),(i-1));}
	else if (i%4==3) {tn=tn-sin(a)*pow((x-a),(i-1));}
	else {tn=tn-cos(a)*pow((x-a),(i-1));}
                      }
cout << tn<<" ";
b=abs(tn-sin(a))/abs(sin(a));
cout <<b;
}
