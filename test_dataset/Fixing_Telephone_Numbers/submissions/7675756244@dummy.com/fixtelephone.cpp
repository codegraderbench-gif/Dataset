#include <simplecpp>
main_program {
    int a, b, c;
    cin >> a >> b;
    int sum = a+b ;
    c= sum/1000;
    if (sum>=1000){
        if (c==1 || c==3 || c==4) {
            cout << "2159"<<sum;}
        else if (c==5 || c==7 || c==8) {
            cout << "2576"<<sum;}
                else {cout << "invalid";}
    }
}