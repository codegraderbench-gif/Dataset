#include <simplecpp>

main_program {
    int n;
    int i=0;
    cin >> n;
    if(n % 2 == 0  && n>=1 && n<=50){
        repeat(n/2){
            cout << "OX" <<endl;
        }
        repeat(i){
            cout << " " <<endl;
        }
                i=i+1;
    }
}