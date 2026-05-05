#include <simplecpp>
main_program{
    int n;
    cin >> n;

    for(int j=n; j>0; j--){
            if(j%2==1){
                repeat(j/2){
                    cout << "OX";
                } cout << "O" << endl;
                } else {
                    repeat(j/2){
                        cout << "OX";
                    } cout << endl;
                }
                repeat(n-j){cout << " ";}
    }
}