#include<simplecpp>
double squro(double s){
double x1,x0,eps=0.001;
cout<<"enter the initial guess";cin>>x0;
x1=(x0+s/x0)/2;
while(x0-x1>eps){
x0=x1;
x1=(x0+s/x0)/2;}
return x1;}

main_program{
int a;double y;
cin>>a;
y=squro(a);
cout<<y;}
