#include <simplecpp>
main_program{
    int n;
    cin >> n;
    if ( n < 0 && (-n)%2 == 0){
        cout << n/2;
    }
    else if (n < 0 && (-n)%2 != 0){
        cout << n*n;
    }
    else if(n > 0 && n%2 == 0){
        cout << (1.0)*n/3;
    }
    else if ( n > 0 && n%2 !=0){
        cout << n*n*n;
    }
    else if ( n == 0){
        cout << "00";
    }
}