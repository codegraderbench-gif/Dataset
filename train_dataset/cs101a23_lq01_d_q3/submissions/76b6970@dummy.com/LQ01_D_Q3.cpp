#include <simplecpp>
main_program{
float r1,i1,r2,i2;
char o,A,S,M,D;
cin>>r1;
cin>>i1;
cin>>r2;
cin>>i2;
cin>>o;
if(o==A){
cout<<fixed;
cout.precision(3);
cout<<r1+r2<<" "<<i1+i2;
}
else if(o=S){
cout<<fixed;
cout.precision(3);
cout<<r1-r2<<" "<<i1-i2;
}
else if(o==M){
cout<<fixed;
cout.precision(3);
cout<<r1*r2<<" "<<i1*i2;
}
else if(o==D){
cout<<fixed;
cout.precision(3);
cout<<r1/r2<<" "<<i1/i2;
}
}


