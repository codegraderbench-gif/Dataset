#include <simplecpp>
main_program {
    char input1 , input2 ;
    cin >> input1 >> input2 ;
    if (input1 == 'r')
    { if (input2 == 'r') cout << "T";
    else if (input2 == 'p') cout << "2";
    else if (input2 == 's') cout << "1";}
    else if (input1 == 'p')
    {if (input2 == 'r') cout << "1";
    else if (input2 == 'p') cout << "T";
    else if (input2 == 's') cout << "2";}
    else if (input1 == 's'){
if (input2 == 'r') cout << "2";
else if (input2 == 'p') cout << "1";
else if (input2 == 's') cout << "T";}
}

 