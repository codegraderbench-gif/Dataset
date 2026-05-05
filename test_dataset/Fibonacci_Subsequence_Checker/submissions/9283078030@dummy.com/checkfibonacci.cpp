#include <simplecpp>
main_program {
    int n, a, b, c;
    cin >> n >> a >> b;
    bool y=true;
    if (n>2) {
        repeat (n-2) {
        cin >> c;
        if (c==a+b) { y=true; }
        else if (c!=a+b) { y=false; break; }
        a=b;
        b=c;
        }
    }
    if (n==2) {
        int p=0, q=1, r=0;
        while (r<=b) {
            r=p+q;
            if (a==q && b==r) { y=true; }
            else { y=false; }
            p=q;
            q=r;
        }
    }
    if (y==true) { cout << "true"; }
    else if (y==false) { cout << "false";}
}
