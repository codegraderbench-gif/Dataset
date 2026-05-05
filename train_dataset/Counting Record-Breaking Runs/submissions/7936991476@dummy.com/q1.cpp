#include<simplecpp>
main_program{
        int i , n, p = 0, k;
        cin >> n;
        cin >> k;
        while(n > 0){
                if( k > i){
                        p = p+1;
                        i = k;
//                      cout << i;                  
                }
                else
                n--;
                i = k;
                cout << i;
                cin >> k;

        }
        cout << p << endl;

}
