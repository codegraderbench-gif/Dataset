#include<simplecpp>
main_program{
        int n;
        float a;
        float b;
        int record = 1;
        cin >> n;
        cin >> a;
        b = a;
        repeat(n-1){
                cin >> b;
                if (b < a) record++;
                a = b;
        }
        cout << record;
}