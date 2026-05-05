#include<simplecpp>
main_program
{
        int n;
        cin >> n;
        float t1;
        cin >> t1;
        float t;
        int count=1;
        for(int i=1;i<n;i++)
        {
                cin >> t;
                if(t<t1)
                        count++;
        }
        cout << count << endl;
}
