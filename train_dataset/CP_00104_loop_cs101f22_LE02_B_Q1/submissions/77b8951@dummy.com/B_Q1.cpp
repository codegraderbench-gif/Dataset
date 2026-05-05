#include<iostream>
#include<cmath>
using namespace std;
double square_root(int S, double epsilon){
float x0;
double x1;
double x2;
x0=sqrt(S);
int x=floor(x0);
x1=x;
x2=(x1+S/x1)/2;
while (abs(x2-x1)>=epsilon)
{x1=x2;
x2=(x1+S/x1)/2;}
return x2;
}
int main(){
int S;
double epsilon;
cin >> S >> epsilon;
double ans;
ans = square_root(S,epsilon);
cout << ans;
}
