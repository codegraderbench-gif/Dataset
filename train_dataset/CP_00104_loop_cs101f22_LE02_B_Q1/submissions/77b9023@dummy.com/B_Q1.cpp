#include<iostream>
using namespace std;

void squareRoot(double S, double epsilon )
{
double num1=1,num2=2;
while(num1-num2 >= epsilon || num2-num1 >= epsilon)
{num2=num1;
num1 = (num1 + S/num1)/2;
}
cout << fixed;
cout.precision(5);
cout<<num2;
}



int main(){

double epsilon, S;
cin>>S>>epsilon;
squareRoot(S,epsilon);
return 0;
}
