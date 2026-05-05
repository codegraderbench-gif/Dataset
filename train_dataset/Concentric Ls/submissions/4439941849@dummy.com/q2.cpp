#include<simplecpp>
main_program
{
        int n;
        cin>>n;
        for(int i=1;i<=n;i++)
        {
                if(i%2==0)
                {
                        repeat(i) {cout<<"x";}
                        for(int k=(n-i);k>0;k--)
                        {
                                if(n%2==0)
                                {
                                        if(k%2==0) cout<<"o";
                                        else cout<<"x";
                                }
                                else
                                {
                                        if(k%2==0) cout<<"x";
                                        else cout<<"o";
                                }

                        }

                }
                else
                {
                        repeat(i) {cout<<"o";}
                        for(int k=(n-i);k>0;k--)
                        {
                                if(n%2==0)
                                {
                                        if(k%2==0) cout<<"o";
                                        else cout<<"x";
                                }
                                else
                                {
                                        if(k%2==0) cout<<"x";
                                        else cout<<"o";
                                }

                        }
                }
                cout<<endl;
        }
}

