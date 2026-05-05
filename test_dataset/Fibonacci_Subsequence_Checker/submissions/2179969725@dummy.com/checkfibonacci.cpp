#include <simplecpp>
bool F(int a) {int k=0;
            int l=1;
            repeat (100) {int m = k+l;
            k=l;
            l=m;
            if (a==k) {F=true;} else {F=false;}}}
int main() {
    int n;
    int a, b, c;
    cin >> n;
    cin >> a >> b;
    bool F = false;
    for (int i=0; i<n-2; i++) {
        cin >> c;   
        if (a < b < c) {
            F = true;
        } else {
            F = false;
        }
        if (!F(a) && !F(b) && !F(c)) {F=false;}
        a = b;
        b = c;
    }
}
if (F) {
    cout << "true";
} else {
    cout << "false";
}