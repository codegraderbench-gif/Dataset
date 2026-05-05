#include <simplecpp>
main_program{
    char gender,course,year;
    cin >> gender>>course>>year;
    if (gender == 'M'){
        if (course == 'B'){
            if (year == '1'|| year == '2') cout<<"H3";
            else if (year == '3'|| year == '4') cout<<"H4";
        }
        else if (course == 'M') cout << "H5";
    }
    else if (gender == 'F'){
        cout << 'H';
        int n = course == 'B'? 1:(course == 'M'? 2:0);
        cout << n;
    }

        }
    

