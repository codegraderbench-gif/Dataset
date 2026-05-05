#include <simplecpp>
int main(){
    char g, c; cin >> g >> c;
    int y; cin >> y;
    if ( g == 'F'){
        if ( c == 'B'){
            cout << "H1" << endl;
        }else {
            cout << "H2" << endl;
        }
    }else {
        if ( c == 'M'){
            cout << "H5" << endl;
        }else if ( y == 1 || y == 2){
            cout << "H3" << endl;
        }else {
            cout << "H4" << endl;
        }
    }

    return 0;
}