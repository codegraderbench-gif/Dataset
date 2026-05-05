#include<simplecpp>
main_program
{
    int n;
    cin >> n;
    for(int i=n;i>0;i--)
    {
        for(int j=n-i;j>0;j--)
            cout << " " ;
        for(int k=1;k<=i;k++)
        {
            if(k%2==0)
                cout << "X" ;
            else
                cout << "O" ;
        }
        cout << "\n" ;
    }
}