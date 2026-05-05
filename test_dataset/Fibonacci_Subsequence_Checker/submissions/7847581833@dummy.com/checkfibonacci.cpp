#include <simplecpp>

int fib (int n)
{
    if (n == 1)
    {
        return 0;
    }
    else if ( n == 2)
    {
        return 1;
    }
    else
    {
        return fib ( n-1 ) + fib (n - 2);
    }
}

main_program
{
    int M;
    cin>>M; //2
    int position = 0;
    int position_prev = 0;
    int position_prev_prev = 0;
    bool seq = false;

    for (int i = 0; i < M; i++)//i < 2
    {
        seq = false;
        int inp; //1 4
        cin>>inp;


        //check if inp belongs to fib and record n such that fib(n) = inp; if not cout false
        //if inp < 8 check values of fib till n = 7
        //if inp >= 8, check values of fib till n = inp
        bool belongs = false;
        if (inp < 8) //this case
        {
            for(int j = 1; j < 7; j++)
            {
                if(fib(j) == inp) //j = 2
                {
                    //inp is jth term of fib
                    position = j;
                    belongs = true;
                } //position = 2; belongs = true;
            }
        }
        else
        {
            for (int j = 7; j <= inp; j++)
            {
                if (fib (j) == inp)
                {
                    position = j; //7
                    belongs = true;
                }
            }
        }
        //if belongs is true then check ahead
        if (belongs)
        {
            if(position == 3)
            {
                if(position_prev == 3)
                {
                    if(position_prev_prev == 2 || position_prev_prev == 3)
                    {
                        seq = false;
                        break;
                    }
                    position_prev = 2;
                }
            }
            if(position > position_prev)
            {
                seq = true; //seq = true
            }
        }
        if (!seq)
        {
            break;
        }
                position_prev_prev = position_prev;
        position_prev = position;

        //2

    }
            if (seq)
        {
            cout<<"true";
        }
        else
        {
            cout<<"false";
        }
}