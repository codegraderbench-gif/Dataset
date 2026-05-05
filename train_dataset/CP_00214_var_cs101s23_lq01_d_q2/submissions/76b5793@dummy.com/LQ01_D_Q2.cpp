#include<simplecpp>
main_program{
float a,b,p;
cin>>a>>b;

if(-10<=a && b<=10 && a!=b){

p=(pow(a,5)-3*b*pow(a,4)+4*pow(a,2)*pow(b,3)-5*a*pow(b,4)+pow(b,5))/(a-b);

cout<<p;
}

}
