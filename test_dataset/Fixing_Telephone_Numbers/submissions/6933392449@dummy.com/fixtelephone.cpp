#include<simplecpp>
main_program{
    int m,n;
    cin >> m >> n;
    int dialednum = m + n;
    int rev = 0;
    int temp = dialednum;
    while(temp>0){
        rev = rev*10 + temp%10;
        temp/=10;
    }
    if (rev%10 == 1 || rev%10 == 3 || rev%10 == 4){
        if (dialednum <= 999) {cout << "invalid";}
        else cout << "2159" << dialednum;
    }
    else if (rev%10 == 5 || rev%10 == 7 || rev%10 == 8){
        if (dialednum <= 999) {cout << "invalid";}
        cout << "2576" << dialednum;
    } 
    else cout << "invalid";
}