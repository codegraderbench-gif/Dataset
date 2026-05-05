#include<simplecpp>
main_program
{
        int n;
        cin>>n;
        for(int i=1;i<=n;i++)
        {
                for( int j=0;j<=(n-i);j++)
                {
                        int num=((i+j)*(i+1+j))/2-j;
                        if(num<10)
                        {
                                cout<<"0";
                                cout<<num;
                                cout<<" ";
                        }
                        else
                        {
                                cout<<num;
                                cout<<" ";
                        }
                }
                cout<<endl;
        }
}