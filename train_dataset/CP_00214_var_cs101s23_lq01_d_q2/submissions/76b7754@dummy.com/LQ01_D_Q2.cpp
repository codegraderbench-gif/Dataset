#include<simplecpp>
main_program
{
float a,b;
cin>>a>>b;
float t1,t2,t3;
t1=pow(a,5)-(3*(pow(a,4))*b)+(4*pow(a,2)*pow(b,3))-(5*a*pow(b,4))+pow(b,5);
t2=a-b;
t3=t1/t2;
cout<<endl<<t3;


}
