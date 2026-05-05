#include<simplecpp>
main_program {
    int n, i = 0;
    char c;
    bool liv = False;
    cin >> n;
    repeat(n) {
        cin >> c;
        if ((c == 'a') || (c == 'e') || (c == 'i') || (c == 'o') || (c == 'u')) {
            if (liv)
                continue;
            else {
                liv = True;
                i++;
            }
        }
        else
            if (liv)
                liv = False;
    }
    cout << i;
}