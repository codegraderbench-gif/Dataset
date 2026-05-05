#include<simplecpp>
int factorial(int n){
if (n==0) return 1;
int prod=1;
for(int i=n;i>0;i=i-1) prod*=i;
return prod;}
main_program{
int n;
float a,x;
cin>>a>>x>>n;
float f=sin(a);
float f_;
for(int i=1;i<=n;i++){
if (i%4==1)f_=cos(a);
if (i%4==2) f_=-sin(a);
if (i%4==3) f_=-cos(a);
if (i%4==0) f_=sin(a);
f=f+(pow(x-a,i)/factorial(i))*f_;
}
cout<<fixed;
cout.precision(6);
float b=fabs((f-sin(a))/sin(a));
cout<<f<<b;
}
