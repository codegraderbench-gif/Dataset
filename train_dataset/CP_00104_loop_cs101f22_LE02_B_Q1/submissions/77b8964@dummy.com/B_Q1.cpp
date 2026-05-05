#include<iostream>
#include<cmath>
using namespace std;

float SquareRoot(float S,float epsilon)
                {
                 float x_0 = 2.5;
                 float x_1 = ((x_0+S/x_0))/2;
                 while(fabs(x_1-x_0)>=epsilon)
                      {
                       x_0 = x_1;
                       x_1 = (x_0 + S/x_0)/2;
                       }
                 return x_1;
                 }
int main()
{
 float S,epsilon;
 cin>>S>>epsilon;
 float root = SquareRoot(S,epsilon);
 cout<<fixed;
 cout.precision(5);
 cout<<root;

}
