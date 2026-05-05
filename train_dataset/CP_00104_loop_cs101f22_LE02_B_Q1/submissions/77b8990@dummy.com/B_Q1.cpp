#include <iostream>
#include <cmath>
using namespace std;
int main(){
double S;double E;
cin>>S;//22b1009
cin>>E;
double x=1;double m;
do{
m=x;
x=(x+S/x)/2;
}while(fabs(m-x)>E);
cout<<fixed;
cout.precision(5);
cout<<x;
}
