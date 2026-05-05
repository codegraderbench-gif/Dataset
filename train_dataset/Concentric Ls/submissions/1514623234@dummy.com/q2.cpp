#include<simplecpp>
main_program
{
  int n,i,j;
  char c;
  cin>>n;
  for(j=0;j<n;j++)
  { if(j%2==1)
    {for(i=0;i<j;i++)
    { c='x';
        cout<<c;
    }
    for(i=j;i<n;i++)
    {if(i%2==0)
      {c='o';
      cout<<c;}
      else
      {c='x';
      cout<<c;}
    }
  }
  else
  {
    for(i=0;i<j;i++)
    { c='o';
        cout<<c;
    }
    for(i=j;i<n;i++)
    {if(i%2==0)
      {c='o';
      cout<<c;}
      else
      {c='x';
      cout<<c;}
    }
  }
  cout<<endl;
  }
}