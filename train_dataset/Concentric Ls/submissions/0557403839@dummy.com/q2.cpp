#include <simplecpp>
main_program {
        int N, i;
        int m=1;
        cin >> N;
        if(N%2==0)
                for(i=1; i<=N; i=i+2){
                        repeat(m){cout << "o";}
                        cout << "x";
                        repeat((N-m-1)/2){cout << "ox";}
                        cout << endl;
                        m++;
                        repeat(m){cout << "x";}
                        repeat((N-m)/2){cout << "ox";}
                        cout << endl;
                        m++;
                }
        else
                for(i=1; i<=N-1; i=i+2){
                        repeat(m){cout << "o";}
                        repeat((N-m)/2){cout << "xo";}
                        cout << endl;
                        m++;
                        repeat(m-1){cout << "x";}
                        repeat((N-m+1)/2){cout << "xo";}
                        cout << endl;
                        m++;
                }
        if(N%2!=0) repeat(N){cout << "o";}
        cout << endl;
}