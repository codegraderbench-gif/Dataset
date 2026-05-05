#include <simplecpp>
main_program{
        int n, i=0,j=1,count=1;
        float t1, t2;
        cin >> n;
        cin >> t1;
        while(j<=n-1){
                cin >> t2;
                if (t1>t2)
                        count++;
                t2=t1;
                j++;

        }
        cout << count;
}
