#include<simplecpp>
main_program{
int a,b,c,d;
cin>>a>>b>>c>>d;
double e;
if((a>=1 && a<=100) && (b>=1 && b<=100) && (c>=1 && c<=100) && (d>=1 && d<=100))
e=((1.0*(a*d+b*c))/(1.0*(b*d)));
else
cout<<"invalid input";
cout<<e;
}

