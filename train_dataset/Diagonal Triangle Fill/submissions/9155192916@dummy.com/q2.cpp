#include <simplecpp>
main_program
{
        int n;
        cin >> n;
        int i = 1;
        int temp = n;
        int add = 1;
        int l = 1;
        int j = 1;
        repeat(temp)
        {
         if(i<10)
                {
                        cout << "0" << i << " ";
                }
                else{
                cout << i << " ";
                }

        repeat(n-1)
        {
                i = i + add;
                if(i<10)
                {
                        cout << "0" << i << " ";
                }
                else{
                cout << i << " ";
                }
                add ++;
        }
        l++;
        cout << endl;
        n--;
        j = j + l;
        i = j;
        add = temp - n+1;
        }
}
