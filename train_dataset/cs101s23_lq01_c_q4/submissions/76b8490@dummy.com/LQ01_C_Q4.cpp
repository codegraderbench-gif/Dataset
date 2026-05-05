#include<simplecpp>
main_program
{double a,b;
cin>>a>>b;
for(double i=a+1; i<=b; i++)
{
for(double j=i; j<=b-1; j++)
{
for(double k=b-1; k>=j; k--)
{
if((k*k==((i*i)+(j*j))))
{cout<<i<<" ";
cout<<j<<" ";
cout<<k<<" ";
}
}
}
}

}
