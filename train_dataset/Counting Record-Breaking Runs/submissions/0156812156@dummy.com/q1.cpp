#include<simplecpp>
main_program
{ int n;
  float n1,n2;
  int k=1;
  cin>>n>>n1;
  int i;
  for(i=1;i<n;i++)
  { cin>>n2;
    if(n2<n1)
    { k++;
      n1=n2;
      }
      
      
      }
      cout<<k;
      
      }