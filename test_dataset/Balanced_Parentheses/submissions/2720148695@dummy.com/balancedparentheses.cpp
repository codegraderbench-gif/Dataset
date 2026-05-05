#include<simplecpp>

main_program{
    int n; cin >> n;
    int s=0;
    bool valid = 1;
    for(int i=0; i<n; i++) {
        char par; cin >> par;
        if(par == '(') s++;
        else if(par == ')') s--;
        if(s < 0) valid = 0;
    }
    if(s!=0) valid = 0;
    cout << (valid ? "VALID" : "INVALID") << " " << s;
}