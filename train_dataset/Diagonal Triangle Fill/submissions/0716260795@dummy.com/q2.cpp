#include<simplecpp>
main_program
{
        int a,b=0,c=2,n,x=1;
        cin>>n;
        for(int i=0;i<n;i++)
        {
                a=i+1;
                for(int j=0;j<n-i;j++)
                {
                        if(x<10)
                        {
                                cout<<0<<x<<' ';
                        }
                        else
                        {
                                cout<<x<<' ';
                        }
                        x=x+a;
                        a++;
                }
                cout<<endl;
                b=b+c;
                x=1+b;
                c++;
        }
}
