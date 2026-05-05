#include <simplecpp>
main_program
{
        int n;
        cin>>n;
        int term;
        for (int i=1;i<=n;i++)
        {
                for(int j=1;j<=n-i+1;j++)
                {
                        if (j==1)
                        {
                                term=i*(i+1)/2;
                                if (term<10)
                                {
                                        cout<<0;
                                }
                                cout<<term<<" ";
                                continue;
                        }
                        term=term+i+j-2;
                        if (term<10)
                        {
                                cout<<0;
                        }
                        cout<<term<<" ";
                }
                cout<<endl;
        }
}