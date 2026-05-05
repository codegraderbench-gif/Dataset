#include<simplecpp>
main_program
{
int n,i,l;
cin>>n;
char op;
for(i=1; i<=n; i++)
{
repeat(i)
{
if(i%2==1)
{
cout<<"o";
op='o';
}
else
{
cout<<"x";
op='x';
}
}
for(l=0; l<n-i; l++)
{
if(l==(n-i-1))
{
if(op=='o')
{
cout<< "x"<<endl;
}
if(op=='x')
{
cout<< "o"<<endl;
}
}
else
{
if(op=='o')
{
cout<< "x";
op='x';
}
else
{
if(op=='x')
{
cout<<"o";
op='o';
}
}
}
}
}
}