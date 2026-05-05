#include<simplecpp>
main_program{
long double ncr,n,r,x;
cin>>n>>r;
x=2;
ncr=n;
while(x<r+1){
ncr=ncr*((n+1-x)/x);
x=x+1;
}
cout<<ncr;

}


