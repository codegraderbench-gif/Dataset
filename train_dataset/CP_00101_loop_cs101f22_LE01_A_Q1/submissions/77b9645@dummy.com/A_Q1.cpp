#include <iostream>
#include <cmath>
using namespace std;

double f(double d, int n){ //generates the rational part of the nth term
double tn=1;
for(int i=0; i<n; i++){
tn=(tn*d)/(i+1);
}
if((n/2)!=((n/2)/2)*2) tn= (-1)*tn;
return tn;
}


int main(){

double x, a, t1, t2, ea, error;
int n;
cin>>x>>a>>n;
t1=t2=0;
double d= (x-a);

int i=0;
while(i<=(n/2)*2+4){    //computes the sin sequence
t1=t1+f(d, i);
i=i+2;
}

int j=n;
if(n-(n/2)*2==0) j=n-1;

int k=1;              //computes the cos sequence
while(k<=j+4){
t2=t2+f(d, k);
k=k+2;
}

ea=sin(a)*t1+cos(a)*t2;

error=abs((ea-sin(a))/sin(a)); //computes relative error

cout << fixed;      // uses fixed floating point representation
cout.precision(6);  // print six digits after the decimal point

cout<<ea<<" "<<error<<endl;

}
