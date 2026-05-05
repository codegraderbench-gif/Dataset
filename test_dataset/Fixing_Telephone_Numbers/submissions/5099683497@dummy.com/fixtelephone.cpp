#include<simplecpp>
main_program{
int n,m,k;
cin>>n>>m;
k=m+n;
if ((k/1000)==1 || (k/1000)==3 || (k/1000)==4)
{
k+=21590000;
cout<<k;
}
else if ((k/1000)==5 || (k/1000)==7 || (k/1000)==8)
{
k+=25760000;
cout<<k;
}
else 
cout<<"invalid";
}