#include<simplecpp>
main_program {
        int n, m=0 ;
        float x=15, y ;
        cin >> n ;
        while(n>0) {
                cin >> y ;
                if(y<=x) {
                        m++;
                }
                n-- ;
                x=y ;
        }
        cout << m << endl ;
}

