#include <simplecpp>

main_program
{
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<=i;j++)
        {
            if(i%2==1)
                cout<<'x';
            else
                cout<<'o';
        }
        for(int j=i+1;j<n;j++)
        {
            if(j%2==1)
                cout<<'x';
            else
                cout<<'o';
        }
        cout<<'\n';
    }
}