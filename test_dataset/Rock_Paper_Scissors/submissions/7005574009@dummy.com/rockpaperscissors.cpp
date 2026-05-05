#include<simplecpp>
main_program{
    char a,b;
    cin >> a >> b;
    if (a=='r'){
        if (b=='r'){cout << "T";}
        else if (b=='p'){ cout << "2";}
        else { cout << "1";}
    }
    else if (a=='p'){
        if (b=='p'){cout << "T";}
        else if (b=='s'){ cout << "2";}
        else { cout << "1";}
    }
        else if (a=='s'){
        if (b=='s'){cout << "T";}
        else if (b=='r'){ cout << "2";}
        else { cout << "1";}
        }
}