#include<iostream>
using namespace std;


double sqrt(double S, double epsilon)
{
double x = 1.0;
double x_1 = 2.0;
double temp;

while((x-x_1)>epsilon || (x_1-x)>epsilon)
{
temp = x_1;
x_1 = (x + (S/x))/2;
x = temp;


}


return x_1;
}




int main()
{

double a, b;
cin>>a>>b;
cout<<fixed;
cout.precision(5);
cout<<sqrt(a,b);
















return 0;

}
