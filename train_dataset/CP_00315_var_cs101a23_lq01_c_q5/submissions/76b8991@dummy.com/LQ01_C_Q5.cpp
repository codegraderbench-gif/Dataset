#include<simplecpp>
main_program{
double y;
cin>>y;
for(double i=0.0;i<=1.571;i=i+0.00000001){
	if ((sin(i)*1000)/10==y*100)cout<<i;
	else continue;
}
}
