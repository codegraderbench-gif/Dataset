#include <simplecpp>
main_program{

        int n;
        cin >> n;
         int count=1;
        float c;

         for( int i=1; i<= n; i++){

                float t;

                cin >> t;

                if( c > t){ count = count +1 ;}
                else {count = count;}

                c=t;
        }

        cout << count << endl;

}
