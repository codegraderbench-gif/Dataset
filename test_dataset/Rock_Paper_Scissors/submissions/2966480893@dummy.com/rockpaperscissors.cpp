#include<simplecpp>
main_program{
char x,y;
cin>>x;
cin>>y;
if(x==y)
cout<<"T";
if(x=='r' && y=='s')
cout<<"1";
if(x=='r' && y=='p')
cout<<"2";
if(x=='s' && y=='r')
cout<<"2";
if(x=='s' && y=='p')
cout<<"1";
if (x=='p' && y=='s')
cout<<"2";
if(x=='p' && y=='r')
cout<<"1";
}