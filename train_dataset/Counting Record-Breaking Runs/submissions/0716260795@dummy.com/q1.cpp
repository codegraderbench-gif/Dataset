#include<simplecpp>
main_program
{
        int c=1,n;
        float rr,nr;
        cin>>n;
        cin>>nr;
        rr=nr;
        for(int i=0;i<n-1;i++)
        {
          cin>>nr;
          if(nr<rr)
          {
                  c++;
                  rr=nr;
          }
        }
        cout<<c<<endl;
}
