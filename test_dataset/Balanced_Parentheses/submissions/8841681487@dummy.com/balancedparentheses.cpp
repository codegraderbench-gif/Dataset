#include <simplecpp>

int main() {
        char c; int N = 0; int n = 0; bool  valid = true;
        int a;
        cin >> a;
        if(a > 0) {
        while(cin >> c) {
                if(c == '(') {
                        N++;
                        n++;
                }
                else if(c == ')') N--;
                if(c == ')' && n == 1) valid = false;
        }
        }
        if(N == 0 && valid) cout << "VALID " << N << endl;
        else cout << "INVALID " << N << endl;
        return 0;
}
