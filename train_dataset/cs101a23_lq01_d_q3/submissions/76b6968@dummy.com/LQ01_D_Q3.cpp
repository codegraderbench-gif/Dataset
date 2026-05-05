#include<simplecpp>
main_program{
float a1, b1, a2, b2;
char x;
cin>> a1;
cin>> b1;
cin>> a2;
cin>> b2;
cin>>x;
cout<<fixed; cout.precision(3);
if(x=='A')
{cout<<a1+a2<<" "<<b1+b2<<endl;}
else if(x=='S')
{cout<<a1-a2<<" "<<b1-b2<<endl;}
else if(x=='M')
{cout<<(a1*a2)-(b1*b2)<<" "<<(a1*b2)+(a2*b1)<<endl;}
else if(x=='D')
{cout<<((a1*a2)+(b1*b2))/((a2*a2)+(b2*b2))<<" "<<((a2*b1)-(a1*b2))/((a2*a2)+(b2*b2))<<endl;
}
}
