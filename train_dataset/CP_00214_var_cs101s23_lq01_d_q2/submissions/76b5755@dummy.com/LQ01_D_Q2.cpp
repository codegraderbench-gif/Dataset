#include<simplecpp>
main_program{


	float a;
	float b;
	cin>>a;
	cin>>b;

        float x1=pow(a,5.0);
                        

        float  x2=3.0*pow(a,4.0)*b;

	float x3=4.0*pow(a,2.0)*pow(b,3.0);

	float x4=5.0*a*pow(b,4);

	float x5=pow(b,5);


float x6=a-b;


float ans=x1-x2+x3-x4+x5;
float finalans=ans/x6;

cout<<finalans;}
