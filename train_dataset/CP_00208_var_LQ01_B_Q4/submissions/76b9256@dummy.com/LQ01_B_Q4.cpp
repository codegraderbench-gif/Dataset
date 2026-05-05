#include<simplecpp>
main_program{
long double n,r,a,x,h;
cin>>n>>r;
h=n-r+1;
x=2;
a=1;
repeat(r-1){
a=a*(h/x);
h=h+1;
x=x+1;




}


cout<<a*n;



}
