#include <simplecpp>

main_program{
    int n; cin >> n;
    // print spaces
    for (int i=0; i<n; i++){
        for (int j=0; j<i; j++){
            cout << " ";
        }
    // print characters    
    for (int j=0; j<n-i; j++){
        if (j%2 == 0) cout << "O";
        else cout << "X";
    }
    // print new line
    cout << endl;
    }
}



