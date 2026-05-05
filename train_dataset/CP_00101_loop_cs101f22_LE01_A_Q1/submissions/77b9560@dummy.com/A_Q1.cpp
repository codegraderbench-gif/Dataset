#include <iostream>
#include <math.h>
using namespace std;

int factorial (int n)
{
if (n == 0) return 1;
int prod=1;
for (int i = n; i > 0; i=i-1){
        prod *= i;
}
return prod;
}
int main() {
float dx,ea,a,x;
int j,n;
cin >>a >>x >>n;
dx= (x-a);
ea= sin(a);
j=1;
while (j<=n){
if ((j%4)==0){
ea= ea + (pow(dx,j)*sin(a))/factorial(j);
}
else if ((j%4)==1){
ea= ea + (pow(dx,j)*cos(a))/factorial(j);
}
else if ((j%4)==2){
ea= ea + (pow(dx,j)*(-1)*sin(a))/factorial(j);
}
else if ((j%4)==3){
ea= ea + (pow(dx,j)*(-1)*cos(a))/factorial(j);
}

j=j+1;

}
cout << fixed;      // uses fixed floating point representation


cout.precision(6);  // print six digits after the decimal point
cout << ea << " ";
float error;
error= (ea-sin(a))/sin(a); 

if (ea>sin(a) && sin(a)>0) cout << error; 
if (ea>sin(a) && sin(a)<0) cout << (-1)*error;
if (ea<sin(a) && sin(a)>0) cout << (-1)*error;
if (ea<sin(a) && sin(a)<0) cout << error;
   
}
