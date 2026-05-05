#include<simplecpp>
main_program{
int n,r;
cin>>n>>r;
long double ncr=1;
repeat(r){
ncr=ncr*(n*1.0/r);
n--;r--;

}
cout<<ncr;
}
