#include<simplecpp>
main_program{
        float input_number, x;
        cin>>input_number;
        x = input_number;
        repeat(100000)
        {
                x = (x + input_number/x)/2;
        }
        cout<<fixed;
        cout.precision(3);
        cout<<x;
}

