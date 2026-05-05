#include <simplecpp>

main_program{
    int n;
    cin >> n;

    for(int i = 1; i <= n; i++){
        int temp = i;
        if(i%2==0){
            while(temp!=0){
                cout << "x";
                temp--;
            }
            bool b = true;
            for(int j = 1; j <= (n-i); j++){
                if(b==true){
                    cout << "o";
                    b = false;
                }
                else{
                    cout << "x";
                    b = true;
                }
            }
        }
        else{
            while(temp!=0){
                cout << "o";
                temp--;
            }
            bool b = true;
            for(int j = 1; j <= (n-i); j++){
                if(b==true){
                    cout << "x";
                    b = false;
                }
                else{
                    cout << "o";
                    b = true;
                }
            }
        }
        cout << "" << endl;
    }
}