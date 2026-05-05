#include<simplecpp>

main_program{
        int n, i=1, j=1;
        cin >> n;
        while(j<=n) {
                if (i>=j) {
                        if (i%2==0) {
                                cout << 'x';
                        }
                        else {
                                cout << 'o';
                        }
                }
                else {
                        if (j%2==0) {
                                cout << 'x';
                        }
                        else {
                                cout << 'o';
                        }
                }

                if (i==n) {
                        i=1;
                        j++;
                        cout << endl;
                }
                else {
                        i++;
                }
        }
}
