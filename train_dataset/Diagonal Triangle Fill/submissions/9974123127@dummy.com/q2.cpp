#include <simplecpp>
main_program{
        int n,q= 0;
        cin >> n;

        for (int i=1; i <= n; i++){
                int p=i+q-1;
                int d=i-1;
                for (int j=i; j<=n ;j++){
                        p=p+d;
                        cout << p << " ";
                        d++;
                }
                cout << endl;
                d++;
                q++;
        }

}



