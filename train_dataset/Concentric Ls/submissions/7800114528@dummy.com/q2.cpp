#include <simplecpp>
main_program
{
        int n;cin>>n;char ichar;
       if(n%2!=0)
       { for(int i=1;i<=n;i++)
        {
                if(i%2==0)
                        ichar='x';
                else
                        ichar='o';

                repeat(i)
                {cout<<ichar;
                }
                if(i%2==0)
                {
                        repeat((n-i)/2)
                        {cout<<"ox";
                        }
                        cout<<"o"<<endl;
                }
                else
 {
                        repeat((n-i)/2)
                        {
                                cout<<"xo";
                        }
                        cout<<endl;
                }
        }}
else

{ for(int i=1;i<=n;i++)
        {
                if(i%2==0)
                        ichar='x';
                else
                        ichar='o';

                repeat(i)
                {cout<<ichar;
                }
                if(i%2==0)
                {
                        repeat((n-i)/2)
                        {cout<<"ox";
                        }
                        cout<<endl;
                }
                else
 {
                        repeat((n-i)/2)
                        {
                                cout<<"xo";
                        }
                        cout<<"x"<<endl;
                }
        }}
}
