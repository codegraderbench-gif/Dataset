#include<simplecpp>

main_program
{
int n;
//float x;
cin>>n;
if(n<0 && n%2 == 0)
{
cout<<n/2;
}

if(n<0 && n%2 != 0)
{
cout<<n*n;
}

if(n>0 && n%2 == 0)
{
//x = n/3;
cout<<n/3.0;
}

if(n>0 && n%2 != 0)
{
cout<<n*n*n;
}

if(n == 0)
{
cout<<"00";
}
}
