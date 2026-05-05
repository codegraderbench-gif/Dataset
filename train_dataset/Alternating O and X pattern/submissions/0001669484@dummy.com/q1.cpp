#include <simplecpp>
main_program{
    int n, i=0, p=1;
    cin >> n;
    for(i=0;i<=n;i++){
    repeat(i){cout << " ";};
    repeat(n-i){if(p==1)cout << "O";
    else cout << "X";
    p=(-1)*p;};
    cout << endl;}
}

