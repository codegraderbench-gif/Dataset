#include<simplecpp>
main_program
{
int n,i,p=2,j,k,l,m,chk=0,index;
cin>>n;
int a[n-1];
for (i=2;i<=n;i++)
a[i-2]=i;
for (j=1;j<=n;j++)
{
 for (k=0;k<n-1;k++)
 {if ((a[k]!=p)&&(a[k]%p==0 ))
  a[k]=0;
  if (a[k]==p)
  index=k;
  }
  for (l=(index+1);l<n-1;l++)
  {
  if (a[l]!=0)
  {
  p=a[l];
  break;
  }
}
}
for (m=0;m<n-1;m++)
{
if (a[m]!=0)
{
chk++;
cout<<a[m]<<" ";
if (chk%5==0)
cout<<endl;
}
}
}
