#include <simplecpp>
main_program{
        int n;
        cin >> n;
        for (int i=1; i<=n; i++){
                for(int j=1; j<=n; j++){
                        if (j>=i) {
                                if (j%2==0) cout << 'x';
                                else cout << 'o';
                        }
                        else {
                                if (i%2==0) cout << 'x';
                                else cout << 'o';
                        }
                }
                cout << endl;
        }
}