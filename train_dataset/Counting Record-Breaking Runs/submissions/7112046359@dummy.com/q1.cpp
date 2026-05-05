#include<simplecpp>

main_program{
        int n, record;
        record = 0;
        float num, previous;
        previous = 0.0;
        cin >> n;
        cin >> num;
        record++;
        previous = num;
        repeat(n-1){
                cin >> num;
                if(num < previous){
                        record++;
                        previous = num;
                }
        }
        cout << record << endl;


}               
