#include<simplecpp>
main_program {

        int n;
        cin >> n;

        int j = 0;
        char a;
        char old;

        for(int i=0; i<n; i++ ) {
                cin >> a;

                if ( old != 'a' && old != 'e' && old != 'i' && old != 'o' && old != 'u' ) {
                if ( a =='a' || a =='e' || a == 'i' || a =='o' || a == 'u' )
                { j++; } }


                old = a;
                 }
       cout << j; }

