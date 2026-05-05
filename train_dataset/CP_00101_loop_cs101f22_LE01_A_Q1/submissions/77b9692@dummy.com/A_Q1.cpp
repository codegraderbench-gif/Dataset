#include <iostream>
#include <cmath>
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



int main()
{
double a, x, f=sin(a);
double N, p, q;
cin>>a>>x>>N;
for (int i=0; i<N; i++)
{
if (i%4==0) {
p=1; 
q=0;}
else if (i%4==1) {
p=0; 
q=1;}
else if (i%4==2) {
p=-1; 
q=0;}
else if (i%4==3) {
p=0; 
q=-1;}


f= f + (sin(a)*p + cos(a)*q)*(pow((x-a),i))/(factorial(i));
}
cout << fixed;      // uses fixed floating point representation


cout.precision(6);
cout<<f<<" "<<abs(f-sin(a))/abs(sin(a));
}
