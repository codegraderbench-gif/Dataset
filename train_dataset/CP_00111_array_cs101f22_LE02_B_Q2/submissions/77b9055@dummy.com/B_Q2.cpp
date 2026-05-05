#include<iostream>
using namespace std;
int main()
{int n,i,j,val=0,c=0;
 cin>>n;
 int a[n],b[n];
 for(i=0;i<n;i++)
   {cin>>a[i];
      b[i]=0;       }
 for (i=0;i<n;i++)
{ for(j=0;j<n;j++)
   {if(a[i]==a[j]) b[i]++;}
}
for(i=0;i<n;i++) 
{if(val<b[i]){ val=b[i];
c=i;}
}
cout<<a[c]<<" "<<val;
}
