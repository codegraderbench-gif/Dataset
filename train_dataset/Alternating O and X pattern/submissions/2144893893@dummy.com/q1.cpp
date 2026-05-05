#include <simplecpp>

main_program{

    int n ;
    cin >> n ;
    for (int i = 1 ; i<=n ; i++){
        for(int j=1 ; j<i ;j++){
            cout << ' ';
        }
        for(int k = 0 ; k< (n-i+1)/2 ; k++){
            cout << 'O';
            cout << 'X';
        }

        if((n-i+1)%2==1){
            cout << 'O';
        }
        cout << endl;
    }
}