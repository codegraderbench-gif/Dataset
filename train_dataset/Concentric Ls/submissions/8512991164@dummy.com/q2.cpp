#include<simplecpp>
main_program {
        int n=0;
        cin >> n;
        char x='x'; char o='o';
        for(int i=1; i<=n; i++) {
                if(i%2==0) {
                        for(int k=0; k<i; k++) {
                                cout << x;
                        }
                        for(int k=0; k<(n-i)/2; k++) {
                                cout << o;
                                cout << x;
                        }
                        if(n%2!=0) {
                                cout << o;
                        }
                }
                else {
                        for(int k=0; k<i; k++) {
                                cout << o;
                        }
                        for(int k=0; k<(n-i)/2; k++) {
                                cout << x;
                                cout << o;
                        }
                        if(n%2==0) {
                                cout << x;
                        }

                }
                cout << endl;
        }
}