#include <simplecpp>

main_program{
    bool newCode1, debug1, optim1;
    bool newCode2, debug2, optim2;

    cin >> newCode1 >> debug1 >> optim1;
    cin >> newCode2 >> debug2 >> optim2;

    if ((newCode1 && newCode2) && (debug1 || debug2) && (optim1 || optim2))
        cout << "compatible";
    else
        cout << "not compatible";
}