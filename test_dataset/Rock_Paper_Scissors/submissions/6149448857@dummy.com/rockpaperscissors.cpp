#include<simplecpp>
main_program{
    char input1, input2; cin >> input1>> input2;
    if (input1 == 'p' && input2 == 'p'){
        cout << "T";
    }
    if (input1 == 'p' && input2 == 's'){
        cout << "2";
    }
    if (input1 == 'p' && input2 == 'r'){
        cout << "1";
    }
    if (input1 == 's' && input2 == 's'){
        cout << "T";
    }
    if (input1 == 's' && input2 == 'p'){
        cout << "1";
    }
    if (input1 == 's' && input2 == 'r'){
        cout << "2";
    }
    if (input1 == 'r' && input2 == 'r'){
        cout << "T";
    }
    if (input1 == 'r' && input2 == 'p'){
        cout << "2";
    }
    if (input1 == 'r' && input2 == 's'){
        cout << "1";
    }
 }
    
