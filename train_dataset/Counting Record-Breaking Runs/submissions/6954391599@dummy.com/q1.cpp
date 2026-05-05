#include <simplecpp>

main_program{
        int n;
        cin >> n;
        float a,m=15; int m1,count=0;
        for(int i=1; i<=n; i++){
                cin >> a;
                if (a<m) {
                        m=a;
                        count++;
                }
        }
        cout << count;
}
