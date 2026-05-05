#include<simplecpp>
main_program{
long double  n,r,p,v,q;
cin>>n>>r;
q = n-r+1;
v =2;
p =1;
repeat(r-1){
p = p*(q/v);
q = q+1;
v = v+1;

}
cout<<p*n;
}
