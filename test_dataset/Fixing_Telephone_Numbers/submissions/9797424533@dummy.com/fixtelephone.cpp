#include <simplecpp>

main_program {
    int num1, num2;
    cin >> num1 >> num2;
    int num = num1 + num2;
    int digit = num/1000;
    if ((digit==0)||(digit==2)||(digit==6)||(digit==9)) cout << "invalid" << endl;
    else if ((digit==1)||(digit==3)||(digit==4)) cout << "2159" << num << endl;
    else if ((digit==5)||(digit==7)||(digit==8)) cout << "2576" << num << endl;
}