#include <simplecpp>

int main(void)
{
    int a = 1;
    int b = 0;
    int m;
    cin >> m;
    bool yes = true;
    for (int i=0; i<m; i++)
    {
        int x;
        cin >> x;
        if (yes)
        {
            while (x>b)
            {
                int temp = b;
                b=a+b;
                a=temp;
            }
            if (x!=b)
            {
                yes=false;
            }
            int temp = b;
            b=a+b;
            a=temp;
        }
    }
    if (yes)
    {
        cout << "true";
    }
    else
    {
        cout << "false";
    }
}