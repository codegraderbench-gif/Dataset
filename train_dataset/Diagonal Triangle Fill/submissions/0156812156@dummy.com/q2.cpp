#include<simplecpp>
main_program
{ int n;
cin>>n;
  int i,j,k=1,m;
  for(i=n;i>=1;i--)
  {m=k;
     for(j=n-i+1;j<=n;j++)
      {
        if(m<10)
        cout<<"0"<<m<<" ";
        else
        cout<<m<<" ";
        m=m+j;
        }
        cout<<endl;
     k=k+n-i+2;
     }
     
     }
        