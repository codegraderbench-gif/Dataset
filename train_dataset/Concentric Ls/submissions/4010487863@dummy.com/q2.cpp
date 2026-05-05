#include<simplecpp>
main_program {
        int n;
        cin >> n;
        int i=1;
        if(n%2==0) {
                repeat(n/2) {
                        repeat(i) {cout << "o";};
                                cout << "x";
                                repeat((n-i-1)/2) {cout << "ox" << endl;};
                repeat(i+1) {cout << "x";};
                        repeat((n-i-1)/2) {cout << "ox" << endl;};
                                i=i+2;
                        }
        }
}
