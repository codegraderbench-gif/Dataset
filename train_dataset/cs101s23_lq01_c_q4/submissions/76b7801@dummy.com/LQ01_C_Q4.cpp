#include<simplecpp>

main_program
{
int i = 0;
int a,b;
int m = 3;
cin>>a>>b;
if(a>3 || b<5){
while(a<((m*m)-1) && a<2*m && ((m*m)+1)<b)
{
cout<<2*m<<" "<<(m*m)-1<<" "<<((m*m)+1)<<endl;
m++;
i++;
}}
if(a<3 && b>5)
{
	cout<<3<<" "<<4<<" "<<5<<endl;
while(a<((m*m)-1) && a<2*m && ((m*m)+1)<b)
{
cout<<2*m<<" "<<(m*m)-1<<" "<<((m*m)+1)<<endl;
m++;
i++;
}
}

if(i == 0)
{
	cout<<0;
}
}
