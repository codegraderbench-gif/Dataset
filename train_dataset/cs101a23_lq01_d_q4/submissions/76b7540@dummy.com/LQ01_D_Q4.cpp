#include <simplecpp>
double my_fmod(double x,double y){
while(x>=y){
x=x-y;
}
cout << fixed;
cout.precision(3);
cout<<x;
return(x);
 }
main_program{
double x,y;
cin>>x>>y;
my_fmod(x,y);
}
