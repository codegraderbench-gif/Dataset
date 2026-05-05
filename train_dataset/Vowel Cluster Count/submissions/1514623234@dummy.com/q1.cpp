#include<simplecpp>
main_program
{
  int n,count,i;
  char c,prevc;
  cin>>n;
  for(i=0;i<n;i++)
  {
     cin>>c;
     if((c=='a'||c=='e'||c=='i'||c=='o'||c=='u')&& (prevc!='a'&&prevc!='e'&&prevc!='i'&&prevc!='o'&&prevc!='u'))
     {
        count ++;
     }
     prevc=c;
  }
  cout<<count;
}