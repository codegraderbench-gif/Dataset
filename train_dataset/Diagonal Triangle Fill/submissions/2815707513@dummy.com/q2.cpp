#include<simplecpp>
main_program{
        int n = 0, i = 0, x = 0,j=1, print = 1, print1 = 0;
        cin >> n;
        int m=n;

        while(i < n)
        {
                x++;
                print1 += x;
                print = print1;

                while(j<=(m+x-1))
                {
                        cout << print << " ";
                        print += j;
                        j++;
                }
                j=1+x;
                m--;
                i++;
                cout << endl;
        }
}