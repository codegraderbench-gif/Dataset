#include<simplecpp>
main_program {
    int m , n ;
    cin >> m >> n ;
    int sum = m+n ;
    int a = sum%1000 , b , number ;
    b= (sum-a)/1000 ;
    if ( b==1 || b==3 || b==4 ) {
        number = sum + 21590000 ;
        cout << number ;
    }
    else if ( b==5 || b==7 || b==8 ) {
         number = sum + 25760000  ;
         cout << number ;
    }
    else if ( b==0 || b==2 || b==6 || b==9 ) {
        cout << "invalid" ;
    }
}

    
