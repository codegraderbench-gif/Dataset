#include <simplecpp>
main_program {
        int n;
        cin >> n;
        int i=n-1;
        int openc=0,closec=0;
        char s;
        cin >> s;
        if ( s==')') {
                closec++;
                for (;i>0;i--){
                char b;
                cin >> b;
                if (b==')') closec++;
                else openc++;
                }
                float N = openc-closec;
                cout << "INVALID " << N;


        }
        else {
                openc++;
                for(;i>0;i--){
                char b;
                cin >> b;
                if (b==')') closec++;
                else openc++;
                }
                float N = openc-closec;
                if (N==0) cout << "VALID " << N;
                else cout << "INVALID " << N;
                }
}
