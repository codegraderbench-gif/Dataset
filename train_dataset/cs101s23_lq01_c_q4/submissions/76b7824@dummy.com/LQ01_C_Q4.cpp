#include <simplecpp>

main_program
{
    int start, end;
    int a, b, c, i;
    int gcd = 1;
    bool flag = true;
    int k = 0;

    cin >> start >> end;
    
    for(a = start; a <= end; a++)
    {
        for(b = a; b <= end; b++)
        {
            for(c = b; c <= end; c++)
            {
                flag = true;
                for(i = 1; i <= a; i++)
                {
                    if((a % i == 0 && b % i == 0) || (a % i == 0 && c % i == 0) || (c % i == 0 && b % i == 0))
                    {
                        gcd = i;
                    }
                }
                if(gcd != 1)
                {
                    flag = false;
                }
                if(flag == true)
                {
                    if(a * a + b * b == c * c)
                    {   
                        cout << a << " " << b << " " << c << endl;
                        k = k + 1;
                    }
                }
                
            }
        }
    }
    if(k == 0)
    {
        cout << 0;
    }
}