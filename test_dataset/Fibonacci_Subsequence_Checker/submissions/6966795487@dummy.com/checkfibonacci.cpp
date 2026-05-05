#include<simplecpp>
main_program
{

        int m, a;
        int n=0;
        bool v;
        cin >> m;

        int fn1=0;
        int fn2=1;
        int fn;

        repeat (m)
        {
                cin >> a;

            for(fn==0; n<=m; n++)
            {

                fn=fn1+fn2;
                
                if(a=fn)
                {
                    v==1;
                }

                else
                {
                    v==0;
                }

                fn1=fn2;
                fn2=fn;
                        
            }

        }

        if (v==1)
        {
            cout << "true";
        }

        else
        {
            cout << "false";
        }

}