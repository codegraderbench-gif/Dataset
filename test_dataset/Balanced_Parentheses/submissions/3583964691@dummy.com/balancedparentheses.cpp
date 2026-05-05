#include <simplecpp>

int main() {
        int n;
        cin >> n;
        int co = 0;
        int cc = 0;
        bool valid = true;

        for (int i = 0; i < n; i++) {
                char c;
                cin >> c;

                if (c == '(') {
                        co = co + 1;
                }
                else if (c == ')') {
                        cc = cc + 1;
                }

                if (cc > co) {
                        valid = false;
                }
        }

        if (cc != co) {
                valid = false;
        }

        if (valid == false) {
                cout << "INVALID " << (co - cc) << endl;
        }

        else
                cout << "VALID 0" << endl;
}