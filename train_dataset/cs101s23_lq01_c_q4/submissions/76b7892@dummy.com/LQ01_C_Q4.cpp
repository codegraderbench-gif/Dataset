#include<simplecpp>
main_program{
	int a,b,i,j,z,flag=1,m,c1=1;
double c;
	cin>>a>>b;
for(i=a;i<=b;i++)
{
for(j=i;j<=b;j++)
{
c=sqrt(i*i +j*j);
m=(int)sqrt(i*i + j*j);
if((m-c)==0.0)
{
for(z=2;z<=i;z++)
{	if(i%z==0)
	{
	if(j%z==0)
	{flag=0;
	}


}

}
if(flag==1 && c<=b)
{cout<<i<<" "<<j<<" "<<m<<endl; c1=0;}
}
flag=1;
}
}
if(c1==1)
	cout<<"0";
}
