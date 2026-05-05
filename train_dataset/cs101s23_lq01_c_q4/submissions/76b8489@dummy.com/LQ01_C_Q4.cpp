#include<simplecpp>
main_program{
int i,j,s,start,end;
cin>>start>>end;
for(s=start;s<=end;s++)
{for(i=0;i<=end;i++)
{for(j=1;j<=end;j++)
{ if((start+i)*(start+i) + (start+j)*(start+j)==s*s)
   cout<<start<<s<<end;
   else
   cout<<0;}}}
   }
   
