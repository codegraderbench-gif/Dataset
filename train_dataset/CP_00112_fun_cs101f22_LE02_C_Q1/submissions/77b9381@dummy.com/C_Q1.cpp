#include <iostream>
#include <math.h>
using namespace std;
int main(){
int n,i,a,b;
double s,k,e;
cin>>n;
s=1;
i=1;
while(i<n){
a=pow(2,i);
b=pow(-1,i);
k=(float)b/(float)a;
s=s+k;
i++;
}

e=fabs(1.5*s-1);
cout<<fixed;
cout.precision(6);
cout<<s<<" "<<e;
}
