#include<simplecpp>
main_program{
long long int n;
long double n1,n2,n3,n4;
cin>>n;
n1=n*n;
n2=n*n*n;
n3=(1.0/3)*n;
n4=(1.0/2)*n;

if(n<0 && n%2==0){cout<<n4;}
if(n<0 && n%2!=0){cout<<n1;}
if(n>0 && n%2==0){ cout<<n3;}
if(n>0 && n%2!=0){cout<<n2;}
if(n==0){cout<<"00";}
}

