#include <simplecpp>

main_program {
    int n;
    cin >> n;
    for (int i=n ; i>0 ; i--){
        repeat (n-i) cout << " " ;
        for (int j=i ; j>0 ; j-- ){
            cout << "O";
            j-- ;
            if (j>0) cout << "X";
        }
        cout << endl ;
    }

}