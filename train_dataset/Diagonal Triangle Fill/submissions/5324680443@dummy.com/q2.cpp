#include <simplecpp>
void printNum(int n){
    if (n <= 9){
        cout << '0';
    }
    cout << n << ' ';
}
main_program{
    int n;
    cin >> n;
    int diffout = 0;
    for (int i = 1; i <= n; i++){
        int diff = 1;
        int c = i * (i+1)/2;
        diff += diffout;
        for (int j = 1; j <= n-i+1; j++){
            printNum(c);
            c += diff;
            diff++;
        }
        cout << endl;
        diffout++;
    }
}