#include <simplecpp>
main_program
{
    int n;
    cin >>n;
    for(int i=1;i<=n;i++)
    {
            if(i%2!=0)
            {
                for(int j=1;j<=i;j++)
                cout << "o";
            }
            else
            {
                for(int j=1;j<=i;j++)
                cout << "x";
            }
            for(int k=1;k<=n-i;k++)
            {
                if(i%2==0)
                {
                    if(k%2==0)
                    cout << "x";
                    else
                    cout << "o";
                }
                else
                {
                     if(k%2==0)
                    cout << "o";
                    else
                    cout << "x";
                }
            } cout << endl;



    }
}