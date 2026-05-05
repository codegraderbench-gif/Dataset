#include <simplecpp>

main_program{
        int n,s=1,b=1;
        cin >> n;
        for (int a=2; a<=n+1; a++){
                for (int i=1; a+i<=n+2; i++){
                        if (s<10) cout << "0" <<  s << " " ;
                        else cout << s << " " ;
                        s=s+i+a-2;
                }
                cout << endl;
                b=b+a;
                s=b;
        }
}
