#include<simplecpp>
main_program
{
        float min= 20;
        int n,rec=0;
        float num;
        cin>>n;
        for(int i=1;i<=n;i++)
        {
                cin>>num;
                if(num<min)
                {
                        min=num;
                        rec++;
                }
        }
        cout<<rec;
}