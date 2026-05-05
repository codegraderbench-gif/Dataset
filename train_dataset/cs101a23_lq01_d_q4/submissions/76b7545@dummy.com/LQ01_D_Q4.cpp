#include<simplecpp>
double my_fmod(double x,double y){
 double fmod;
int t=(x/y);
fmod=x-t*y;
cout<<fixed;
cout.precision(3);
return fmod;
}
main_program{
double x,y;
cin>>x>>y;
cout<<	my_fmod(x,y);
}




