#include<simplecpp>
main_program {
        int n, x=1, y=1 ;
        cin >> n;
        while(n>0) {
                int m= n ;
                while(m>0) {
                        cout << x << " " ;
                        x = x+y ;
                        y++ ;
                        m-- ;
                }
                cout << endl ;
                n-- ;
                y++ ;
        }
}
