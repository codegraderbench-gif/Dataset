#include<simplecpp>
main_program{
float n,x;
cin>>n;
x=n;
while((x*x-n)>0.0001){
x=(x+n/x)/2;
}
cout<<fixed; cout.precision(3); cout<<x;
}
