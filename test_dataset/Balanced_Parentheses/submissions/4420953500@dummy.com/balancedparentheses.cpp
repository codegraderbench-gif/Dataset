#include <simplecpp>
main_program {
    int a;
    cin >> a;
    int i=0, p=0, m=0, n=0;
    bool x=1;
    while (x) {
        char c;
        cin >> c; 
        if (c == '(' ) {
            m=m+1;
        }
        if (c == ')' ) {
            n=n+1;
        }
        if (n>m) {
            p=p+1;
        }
        i = i+1;
        if (i==a) {
            x=0;
        }
    }
    if (p==0 && m==n) {
        cout << "VALID 0" << endl;
    }
    else {
        cout << "INVALID " << m-n << endl;
    }
}