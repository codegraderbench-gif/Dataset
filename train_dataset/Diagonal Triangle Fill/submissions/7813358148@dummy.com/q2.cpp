#include <simplecpp>

int fun(int i , int j , int n){
    int a = 0 , b =  0 , value = 0 ;
    for (int k = 0 ; k < n ; k++){
        for ( a = k , b = 0 ; a >= 0 ; a--){
            value++ ;
            b ++ ;
            cout <<  value 
            if ( a == i && b == j )break ;
    }
        if ( a==i && b == j ) break;
    }
    return value;
}

main_program{
    int n , n0 ;
    cin >> n ;
    n0 = n;
    int i   , j ;
    for (j = 0 ; j < n ; j ++){
        for (i = 0 ; i < n0 ; i ++){
            fun ( i , j, n0) ;
        }
        cout << endl;
        n0 -- ;
    }

}