#include <simplecpp>

int hostel(char gender, char prog, int year){
    if(gender == 'F'){
        if(prog == 'B') return 1;
        else return 2;
    }
    else {
        if(prog == 'B'){
            if (year == 1 || year == 2) return 3;
            else return 4;
        }
        else return 5;
    }
}

main_program{
    char gender,prog; 
    int year;
    cin >> gender >> prog >> year;
    int allocation = hostel(gender, prog, year);
    cout << "H" << allocation;
}