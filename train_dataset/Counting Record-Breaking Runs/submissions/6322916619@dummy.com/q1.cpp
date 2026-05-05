#include<simplecpp>
main_program{
        int num, i = 1 ;float n1=0,n2 ; cin>> num ;
        repeat(num){
                cin >> n2 ;
                if((n2-n1) < 0){
                         i++ ;
                         n1 = n2;
                }
                n1 = n2 ;

        }
        cout << i ;
}
