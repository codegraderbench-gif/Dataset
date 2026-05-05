#include <simplecpp>
main_program{
    char input1, input2; int input3; cin >> input1 >> input2 >> input3;
    if (input1 == 'F') {
        if (input2 == 'B') cout << "H1" << endl;
        else if (input2 == 'M') cout << "H2" << endl;
    }
    if (input1 == 'M') {
        if (input2 == 'M') cout << "H5" << endl;
        else if (input2 == 'B') {
            if (input3 == 1 || input3 == 2) cout << "H3" << endl;
            else if (input3 == 3 || input3 == 4) cout << "H4" << endl;
        }
    }
}