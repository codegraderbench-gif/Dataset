#include<simplecpp>
    main_program {
            unsigned int m , n ;
            cin >> m >> n;
            
            int c = m + n ;
            if ( (c < 1000) || ( (c < 3000) && (c>1999) ) || ( (c>5999) && (c<7000) )|| ( (c>8999) && (c<10000) ) )
            {
                cout << "invalid" ;
            }
             else if   (   ( (c > 999) && (c<2000) ) || ( ( c > 2999) && (c<5000) )   ) {
                cout << 2159*(10000) + c ;
             }
            else { 
                cout << c + 2576*(10000) ; 

            }
    }