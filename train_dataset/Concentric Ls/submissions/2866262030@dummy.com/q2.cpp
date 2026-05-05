#include <simplecpp>

main_program{

        int n;
        cin >> n;

        for(int i=1; i<=n; i++) {

                if (i%2!=0) {
                        for(int j=1; j<=i; j++) {
                        cout << "o";

                        }

                        if (n%2==0) {
                                cout << "x";
                                for(int k=1; k<= ((n-i-1)/2); k++) {
                                        cout << "o"<< "x";
                                }
                        }

                        else {
                                for(int l=1; l<= ((n-i)/2); l++) {
                                        cout << "x"<< "o";
                                }
                        }
                }

                if (i%2==0) {
                        for(int m=1; m<=i; m++) {
                                cout << "x";
                        }

                        if (n%2==0) {
                                for(int p=1; p<=((n-i)/2); p++) {
                                        cout << "o"<< "x";
                                }
                        }
                        if (n%2!=0) {
                                cout << "o";
                                for(int q=1; q<=((n-i-1)/2); q++) {
                                    cout << "x" << "o";

                        }
                        }
                }
                cout << endl;

        }
}