#include <simplecpp>

void makeCapital (char& letter) {
    if ( 'a' <= letter && letter <= 'z' ) {
        letter += 'A' - 'a' ;
    }
}
bool isValidAbbreviation (char letter1, char letter2, char letter3, char letter4, char first_letter) {
    makeCapital (letter1);
    makeCapital (letter2);
    makeCapital (letter3);
    makeCapital (letter4);
    makeCapital (first_letter);
    
    if (letter1 != first_letter) {
        return (false);
    }
    
    cin >> noskipws;
    for(cin >> first_letter; first_letter != '\n'; cin >> first_letter);
    cin >> first_letter;

    
    makeCapital (first_letter);

    if (letter2 != first_letter) {
        return (false) ;
    }
    cin >> noskipws;
    for(cin >> first_letter; first_letter != '\n'; cin >> first_letter);
    cin >> first_letter;

    
    makeCapital (first_letter);

    if (letter3 != first_letter) {
        return (false) ;
    }
    cin >> noskipws;
    for(cin >> first_letter; first_letter != '\n'; cin >> first_letter);
    cin >> first_letter;

    
    makeCapital (first_letter);

    if (letter4 != first_letter) {
        return (false) ;
    }
    
    return (true);
}

main_program {
    char l1, l2, l3, l4 ;
    char fl;
    cin >> l1 >> l2 >> l3 >> l4 >> fl;

    if (isValidAbbreviation (l1,l2,l3,l4,fl)== true) {
        cout << "yes" ;
    }
    else {
        cout << "no" ;
    }
} 