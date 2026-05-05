#include <iostream>
#include <cmath>
using namespace std;

double sqroot(double s, double epsilon){

double x=5.0,y=1.0,z=1.0;
for( ;fabs(x-z)>epsilon;x=y){

y= (x+s/x)/2.0;
z=x;

}

return y;
}
int main(){

double s,epsilon;
cin>>s>>epsilon;

double x= sqroot( s, epsilon);

cout<<fixed;
cout.precision(5);

cout<<x;
}



