#include<simplecpp>

main_program{

int n;
cin>>n;

int a[n-1];

for(int i=0; i<n-1; i++)
{a[i]=i+2;}

for(int p=2; p<n-1; p++)
{
for(int i=2; i<n-1; i++)
{
for(int j=0; j<n-1; j++)
{
if(a[j]==i*p) a[j]=0;
}
}
}

int p=0;
int xyz[100];

for(int i=0; i<100; i++)
{ xyz[i]=0;}

for(int i=0; i<n-1; i++)
{
if (a[i]!=0)
{
xyz[p]=a[i];
p=p+1;
}
}


for(int l=1; l<=20; l++)
{
for(int j=5*(l-1); j<5*l; j++)
{
if(xyz[j]!=0) cout<<xyz[j]<<" ";
if(xyz[j]==0) break;
}
cout<<" "<<endl;

}
}














