#include<simplecpp>

main_program{
        int n, d=0;
        cin >> n;
        float k, q = 100.0;
        while(n>0){
                cin >> k;
                if(k<q){
                        q = k;
                        d++;
                }
                n--;
        }
        cout << d << endl;
}
