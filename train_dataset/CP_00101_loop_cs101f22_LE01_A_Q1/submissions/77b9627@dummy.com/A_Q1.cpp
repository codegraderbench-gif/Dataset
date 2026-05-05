#include<simplecpp>
#include<cmath>
main_program
{int k,n;float dfx;float x,a,q;int facval=1;float taylor=0;

const float pi=3.1412;
cin>>a>>x>>n;

for(int k=0;k<=n;k++)
{



if (k%4==0)
{
dfx=sin(x);
cout << fixed;      // uses fixed floating point representation


cout.precision(6);  // print six digits after the decimal point



cout<<dfx<<endl;
}

else if(k%4==1)
{
dfx=cos(x);
cout << fixed;      // uses fixed floating point representation


cout.precision(6);  // print six digits after the decimal point




cout<<dfx<<endl;
}

else if(k%4==2)
{
dfx=-1*sin(x);
cout << fixed;      // uses fixed floating point representation


cout.precision(6);  // print six digits after the decimal point




cout<<dfx<<endl;
}


else if (k%4==3)
{
dfx=-1*cos(x);
cout << fixed;      // uses fixed floating point representation


cout.precision(6);  // print six digits after the decimal point


cout<<dfx<<endl;
}

for(;k>0;k--)
{
facval=facval*k;
}


q=(dfx* pow((x-a),k))/facval;

taylor=sin(a)+q;
break;}
cout << fixed;      // uses fixed floating point representation
cout.precision(6);  // print six digits after the decimal point


cout<<taylor;
}










