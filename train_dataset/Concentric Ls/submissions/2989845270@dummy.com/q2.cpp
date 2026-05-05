#include<simplecpp>
main_program{
        int n;
        cin >> n;
        if (n % 2 == 0){
        for (int j = 1; j <= n; j++) {
                if (j % 2 == 1){
                        repeat(j){
                                cout << "o";}
                        repeat((n - j - 1)/2){
                                cout << "xo";}
                        cout << "x";
                        cout << endl;
                }
                else {
                        repeat (j) {
                        cout << "x";
                }
                        repeat((n-j)/2){
                                cout << "ox";
                        }
                cout << endl;
                }
        }

        }
        else {
                for (int j = 1; j <=n; j++) {
                        if (j % 2 == 1){
                                repeat(j) {
                                        cout << "o";
                                }
                                repeat ((n-j)/2){
                                        cout << "xo" ;
                                }
                                cout << endl;
                        }
                        else {
                                repeat (j){
                                        cout << "x";
                                }
                                repeat ((n-j-1)/2){
                                        cout << "ox";
                                }
                                cout << "o";
                                cout << endl;
                        }
                }
        }
}