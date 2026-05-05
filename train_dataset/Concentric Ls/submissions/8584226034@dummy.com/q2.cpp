#include<simplecpp>
main_program{
        int n;
        cin >> n;
        int a= 1, b;
        while( a <= n){
                repeat(a){
                        if (a%2 != 0){
                        cout << "o";}
                        else cout << "x";
                }
                b =  a;
                a++;
                while(b<=n){
                        if(a%2 != 0){
                                if (b>=n) break;
                        cout << "o";
                        b++;
                        if (b >= n) break;
                        cout << "x";
                        b++;
                        }
                        else{
                                if (b>= n) break;
                                cout << "x";
                                b++;
                                if( b >= n) break;
                                cout << "o";
                                b++;
                        }
                }
                cout << endl;
        }
}
