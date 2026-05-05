#include <simplecpp>
main_program{
    int n,sum; cin >> n;
    for (int i=1;i<=n;i++){
        for (int j=1;j<=(n-i+1);j++){
            sum=(j*j+(2*i-3)*j+(2+i*(i-1)))/2;
            if (sum<10) cout << '0';
            cout << sum << ' ';
        }
        cout << endl;
    }
}