#include<simplecpp>
main_program
{
int n,p,k,flag=0;
cin>>n;
k=n;
while(n%10!=0)
{
p=n%10;
n=n/10;
flag=(flag*10)+p;
}
if(flag==k)
cout<<"1";
else
cout<<"0";
}


