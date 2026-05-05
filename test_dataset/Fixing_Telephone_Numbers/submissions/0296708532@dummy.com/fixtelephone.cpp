#include<iostream>
using namespace std;

int main(){
    int a;
    int b; 
    cin>>a;
    cin>>b;
    int c = a + b; 
    if (c>=1000 && c<=1999)
    {cout<<"2159"<<c;}
    if (c>=3000 && c<=3999)
    {cout<<"2159"<<c;}
    if (c>=4000 && c<=4999)
    {cout<<"2159"<<c;}

    if (c>=5000 && c<=5999)
    {cout<<"2576"<<c;}
    if (c>=7000 && c<=7999)
    {cout<<"2576"<<c;}
    if (c>=8000 && c<=8999)
    {cout<<"2576"<<c;}

    if (c>=0 && c<=999)
    {cout<<"Invalid";}
    if (c>=2000 && c<=2999)
    {cout<<"Invalid";}
    if (c>=6000 && c<=6999)
    {cout<<"Invalid";}
    if (c>=9000 && c<=9999)
    {cout<<"Invalid";}

return 0;
}