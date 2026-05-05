#include<simplecpp>
main_program
{
        int n,r=0;
        float t=16,p=16;
        cin>>n;
        for(int i=1; i<=n; i++)
        {       
                cin>>t;
                if(t<p)
                {       
                        p=t;
                        r++;
                }       
        }       
        cout<<r;
}  