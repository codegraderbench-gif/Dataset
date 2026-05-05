#include<simplecpp>
main_program
{
        int n=0,i=0, recBreak = 1;
        double time=0.0,a=0.0;

        cin >> n;
        while(i<n)
        {
                cin >> time;
                if(time < a)
                {
                        recBreak++;
                }
                a = time;
                i++;
        }
        cout << recBreak;
}
