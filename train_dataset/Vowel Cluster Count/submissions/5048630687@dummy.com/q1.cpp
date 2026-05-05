#include <simplecpp>

main_program{
    int n;
    cin >> n;

    int vc = 0;
    int b = 0;
    while(n!=0){
        char ch;
        cin >> ch;

        if(ch == 'a'){
            b++;
        }
        else if(ch == 'e'){
            b++;
        }
        else if(ch == 'i'){
            b++;
        }
        else if(ch == 'o'){
            b++;
        }
        else if(ch == 'u'){
            b++;
        }
        else{
            if(b>0){
                vc++;
            }
            b=0;
        }

        if(n==1){
            if(b>0){
                vc++;
            }
        }
        n--;
    }

    cout << vc << endl;
}