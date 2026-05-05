#include<simplecpp>

main_program {
        int turns, k = 0;
        float runtime, a = 15;
        cin >> turns;
        repeat(turns) {
                cin >> runtime;
                if (runtime <  a) {
                        a = runtime;
                        k++;
                }
        }

        cout << k;
}

