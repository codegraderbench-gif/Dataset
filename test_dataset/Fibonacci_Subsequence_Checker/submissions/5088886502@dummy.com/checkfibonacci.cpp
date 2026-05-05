#include <simplecpp>

int Fib(int n) {
    if (n == 0) { return 0; }
    else if (n == 1) { return 1; }
    else { return Fib(n-1)+Fib(n-2); }
}

bool isFib(int n) {
    int i = 0;
    int x = -1; // -1 < Fib(0)
    for ( ; x < n; i++) {
        x = Fib(i);
    }
    return x == n;
}

int main () {
    int M;
    int t = 0;
    bool answer = true;
    cin >> M;
    int oldN = -2, newN; // creating a random value for oldN just for the first iteration below. Also, -2 < 0.
    for (int count = 0; count < M; count = count + 1) {
        cin >> newN;
        if (newN == 1) {t = t+1;}
        if (t > 2) { // can't have more than 2 '1's'
            answer = false;
            break;
        }
        if ((newN <= oldN && newN!= 1) || (newN < oldN) || !(isFib(newN))) { // only '1' can repeat multiple times
            answer = false;
            break;
        }
        oldN = newN;
    }
    if (answer) {cout << "true";}
    else { cout << "false" ;}
}
