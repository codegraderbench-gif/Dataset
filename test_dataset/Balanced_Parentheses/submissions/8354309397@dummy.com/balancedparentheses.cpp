#include <simplecpp>

main_program {
    int o, c;
    bool flag = true;
    o = c = 0;

    int n;
    cin >> n;

    char s;
    cin >> s;
    
    for (int i = 1; i <= n; i++, cin >> s) {
        if (s == '(') {
            o++;
        }
        else if (s == ')') {
            c++;
        }
        if (c > o) {
            flag = false;
        }      
    }
    if (!flag) {
        cout << "INVALID " << (o-c);
    }
    else {
        cout << ((o-c==0)?"VALID ":"INVALID ") << (o-c);
    }
}