#include<simplecpp>
main_program{
        int num, i=1; cin >> num ;
        while(num>0){
                for( ; i<=num ; i++){
                        int m = (i*i - i + 2)/2 ;
                        if ( m < 10 ){

                        cout << '0' << m << " " ;

                        }
                        else {
                        cout << m << ' ' ;

                        }


                }
                i = 1;
                cout << endl ;
                num = num - 1 ;
                i =  i*i - i + 1 ;



        }



}
