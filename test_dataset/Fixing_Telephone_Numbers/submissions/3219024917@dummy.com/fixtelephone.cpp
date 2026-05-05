#include<simplecpp>
main_program{
int n,m;
cin>>n>>m;
int sum=n+m;
int digit=0;
for (int i=10;sum!=0;sum=sum/i)
{digit++;
}
sum=n+m;
if (digit==2||digit==3){
cout<<"invalid";
}
if (digit==4){
for (int i=10;sum>=10;sum=sum/i);
}
if (sum==1||sum==3||sum==4)
{cout<< n+m+21590000;}
if (sum==5||sum==7||sum==8)
{cout<< n+m+25760000;}
if (sum==2||sum==6||sum==9)
{cout<<"invalid";}


}