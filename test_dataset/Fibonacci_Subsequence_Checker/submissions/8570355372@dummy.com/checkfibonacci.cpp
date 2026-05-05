#include <simplecpp>

main_program{
    int M;
    cin >> M;
    bool flag;
    int c,a = 0,b = 1,check = 0;
    for(int i = 0;i<M;i++){
        cin >> c;
        while(1){
            flag = false;
            if(c == a){
                flag = true;
            }
            b = a+b;
            a = b-a;
            if(flag) break;
            if(a > 5000) break;
        }
        if(a > 5000) break;
        check++;
    }
    if(check == M) cout << "true";
    else cout << "false";
}