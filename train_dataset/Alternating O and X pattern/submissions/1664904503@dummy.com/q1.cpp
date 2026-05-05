#include <simplecpp>
main_program{
    int n;
    cin >> n;
    if (n%2==1){
    for(int i=1; i<=n; i++){
        char a=' ', b='O', c='X';
        for (int j=0; j<i; j++) cout << a;
        if (i%2!=0){
            for (int j=1; j<=(n-i)/2; j++) cout << b << c;
            cout << b<< endl;
        }
        else {
            for (int j=1; j<=(n-i)/2 + 1; j++) cout << b << c;
            cout<< endl;
        }
    }
    }
    else{
        for(int i=1; i<=n; i++){
            char a=' ', b='O', c='X';
            for (int j=0; j<i; j++) cout << a;
            if (i%2==0) {
                for (int j=1; j<=(n-i)/2; j++) cout << b << c;
                cout << b<< endl;
            }
            else{
                for (int j=1; j<=(n-i)/2 + 1; j++) cout << b << c;
                cout<< endl;
            }
    }
    }
}