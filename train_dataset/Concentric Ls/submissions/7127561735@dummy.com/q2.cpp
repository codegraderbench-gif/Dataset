#include<simplecpp>
main_program {
    int n, k;
    cin >> n;
    for (int i = 0; i<n; i++) {
        for (int j = 0; j<n; j++)
            cout << ((max(i,j)%2)?"x":"o");
        cout << endl;
    }
}