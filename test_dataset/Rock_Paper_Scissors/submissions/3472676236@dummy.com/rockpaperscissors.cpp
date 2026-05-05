#include <simplecpp>
main_program{
    char x,y,r,s,p ;
    cin >> x >> y ;
    if ( (x=='r' && y =='r') || (x =='p' && y =='p') || (x==s && y =='s') ){
        cout << "T" << endl;
    }
    else if ( (x == 'r' && y == 's') || (x == 'p' && y=='r') || (x=='s' && y=='p') ){
        cout << 1 << endl;
    }
    else if ((x == 'r' && y == 'p') || (x == 'p' && y=='s') || (x =='s' && y== 'r')){
        cout << 2 << endl ;
    }
}