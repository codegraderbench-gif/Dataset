# include <simplecpp>
main_program{
        int  a , b, num ;
        cin >> a >> b;
        if ( (a + b) < 10000){
               num = a + b ;

        }
        int digit = num/1000;
        if ( digit == 1 || digit == 3 || digit == 4){
                cout << 2159 << num << endl;
        }
        else if ( digit == 5 || digit == 7 || digit == 8){
                cout << 2576 << num << endl;
        }
        else
                cout << "invalid";
}

