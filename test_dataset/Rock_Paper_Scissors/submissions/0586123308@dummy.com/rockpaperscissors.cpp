#include <simplecpp>  
main_program {
    char p1 , p2 ;
    cin >> p1 >> p2 ;
    if (p1 == p2) cout << "T" << endl ; 
    else {
    if (p1 == 'r') {
        if(p2 == 'p') cout << 2 ;
        else cout << 1 ;
    }
   if (p1 == 's') {
        if(p2 == 'r') cout << 2 ;
        else cout << 1 ;
    }
    if (p1 == 'p') {
        if(p2 == 's') cout << 2 ;
        else cout << 1 ;
    }
    }
}