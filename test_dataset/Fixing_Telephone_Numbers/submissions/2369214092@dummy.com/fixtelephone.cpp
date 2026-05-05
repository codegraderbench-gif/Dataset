#include <simplecpp>
main_program{
    int n1,n2; cin>> n1 >>n2;
    int dialed_num = n1+ n2;
    int final_num = dialed_num; 
    int first_digit = dialed_num/1000;
    if (first_digit == 1 || first_digit == 3  || first_digit == 4)
        final_num+=2159*10000;
    else if (first_digit == 5 || first_digit == 7  || first_digit == 8)
    {
        final_num+=2576*10000;
    }
    else
    {
        cout << "invalid";
        return 0;
    }
    cout << final_num;

}