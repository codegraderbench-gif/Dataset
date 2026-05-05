#include <simplecpp>

main_program{
    int n;
    cin >> n;
    for(int row = 1; row<=n; row++){
        for(int column = 1; column<=n; column++){
            if(row%2 == 1){
                if(column>row && column%2==0){
                    cout << "x";
                }
                else{
                    cout << "o";
                }
            }
            else{
                if(column<=row || column%2 == 0){
                    cout << "x";
                }
                else{
                    cout << "o";
                }
            }
        }
        cout << endl;
    }
}