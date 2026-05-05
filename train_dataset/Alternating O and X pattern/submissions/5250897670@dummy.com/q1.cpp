#include<simplecpp>
main_program
{
        int n;
        cin>>n;
        for(int i=0;i<=n-1;i++)
        {
                repeat(i)
                {
                        cout<<" ";
                }
                int p=n-i;
                for(int s=1;s<=p;s++)
                {
                        if(s%2!=0)
                        {
                                cout<<"O";
                        }
                        else
                        {
                                cout<<"X";
                        }
                }


                cout<<endl;
        }
}
