#include <simplecpp>
main_program
{
        int n;
        cin>>n;
        float T;
        int count=0;
        float minT=20;
        for(int i=0;i<n;i++)
        {
                cin>>T;
                if (T<minT)
                {
                        count=count+1;
                        minT=T;
                }
        }
        cout<<count;
}