#include<simplecpp>
main_program
{
        int n;
        cin>>n;
        for(int i=0;i<n;i++)
        {
                for(int j=0;j<=i;j++)
                {
                        if(i%2==0)
                                cout<<"o";
                        else
                                cout<<"x";
                }
                for(int k=i+1;k<n;k++)
                {
                        if(k%2==0)
                                cout<<"o";
                        else
                                cout<<"x";
                }
                cout<<endl;
        }
}
                                 