#include<iostream>
#include<cmath>
using namespace std;





double squareroot(double x){


double x1;
double x0=5;


double epsilon;

bool flagL((x1-x0)>epsilon);

if(flagL==true)
for(int i=1;i<=50;i++){

double x1;


x1=(x0+(x/x0))/2;
x0=x1;

}
return x0;
}




int main()
{
double x,x0,x1;
double ans;
double epsilon;
cin>>x;
cin>>epsilon;
ans=squareroot(x);

cout<<ans;
return 0;

}
