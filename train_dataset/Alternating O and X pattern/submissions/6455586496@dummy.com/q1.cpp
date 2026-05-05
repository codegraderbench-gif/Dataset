#include<simplecpp>

main_program{
    int n = 0;
    cin >> n;

    for(int i = 0; i < n; i++){
        repeat(i){
            cout << " ";
        }
        for(int k = n; k > i; k--){
            if(n%2 == 0){
                if(k%2 == 0){
                    cout << "O";
                }else{
                    cout << "X";
                }
            }else{
                if(k%2 == 1){
                    cout << "O";
                }else{
                    cout << "X";
                }
            }
        }
        cout << endl;
    }
}