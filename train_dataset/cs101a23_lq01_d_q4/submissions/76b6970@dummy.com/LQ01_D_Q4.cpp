#include <simplecpp>
float my_fmod(double x,double y){
int t=x/y;
float result;
result=1.000*(x-t*y);
return result;
}
main_program{
double x,y;
cin>>x;
cin>>y;
cout<<fixed;
cout.precision(3);
cout<<my_fmod(x,y)<<endl;
}


