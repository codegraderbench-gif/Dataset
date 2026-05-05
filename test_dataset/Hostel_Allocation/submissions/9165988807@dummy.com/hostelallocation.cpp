#include <simplecpp>
main_program{
    char gender;
    cin >> gender;
    char programme;
    cin >> programme;
    int year;
    cin >> year;
    if(gender == 'F' && programme == 'B' ){
        cout << "H1";
    } 
    else if( gender == 'F' && programme == 'M' ){
        cout << "H2";
    }
    else if(gender == 'M' && programme == 'B' && (year == 1 || year == 2 )){
        cout << " H3";
    }
    else if(gender == 'M' && programme == 'B' && (year ==  3 || year == 4)){
        cout << " H4";
    }
    else if(gender == 'M' && programme == 'M' && (year == 1 || year == 2 || year == 3)){
        cout << "H5";
    } 
    else cout << "error";
}