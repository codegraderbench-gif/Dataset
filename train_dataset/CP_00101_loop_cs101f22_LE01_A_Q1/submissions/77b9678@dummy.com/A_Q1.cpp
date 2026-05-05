#include<iostream>
#include<cmath>
using namespace std;

int main (){
double a;
double x;
double p;
int n;
cin >> a >> x >> n;
x=a-0.001;
for(int i=1;i<=n;i++){
p=x;
p=p+pow(-1,i+2)*pow(x,2*i+1);
x=p;}

cout << fixed;
cout.pecision(6);
 cout <<p<<"\n");
cout<< (p-sin(a))/sin(a);

return 0;
}

