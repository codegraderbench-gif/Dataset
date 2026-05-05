#include<simplecpp>

main_program{
int n,i=1;
float a=1;
float r=-0.5;
float x;
cin>>n;
float Sn;
Sn=float (a*(1-x))/float (1-r);
while(i<=n){
x=1;
x=x*r;
i++;
}
float er;
er=float (abs(Sn-2/3)*3)/float (2);
cout<<fixed;
cout.precision(6);
cout<<Sn<<" "<<er;
}
