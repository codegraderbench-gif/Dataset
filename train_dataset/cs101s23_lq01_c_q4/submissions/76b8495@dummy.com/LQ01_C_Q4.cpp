#include<simplecpp>
main_program
{
int a,b,c,d;
cin>>a>>b;
for(d=a;d<b;d++)
{
for(c=a+1;c<b;c++)
{
float p= a*a+ c*c;
float s=pow(p,0.5);
int h=pow(p,0.5);
if(s==h){ cout<<a<<" "<<c<<" "<<h<<endl;} 
}
}



}

