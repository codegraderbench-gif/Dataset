#include <simplecpp>

int main() {
    int n;
    cin >> n;
    int a = 1, b = 0; // after one fibonacci move it becomes (0, 1) as im using do-while loop
    bool is_subseq = true;
    while (n-- != 0) {
        int x;
        cin >> x;
        do {
            int tmp = b;
            b = a + b;
            a = tmp;
        } while (a < x);
        if (a != x) is_subseq = false;
    }
    cout << (is_subseq ? "true\n" : "false\n");
}