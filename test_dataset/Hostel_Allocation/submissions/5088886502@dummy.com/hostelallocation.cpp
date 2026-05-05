#include <simplecpp>
int main() {
    char gen, deg;
    int year;
    cin >> gen >> deg >> year;
    if (gen == 'F') {
        if (deg == 'B') { cout << "H1" ; }
        else { cout << "H2" ;}
    }
    else {
        if (deg == 'M') { cout << "H5" ;}
        else {
            if (year == 1 || year == 2) { cout << "H3" ;}
            else { cout << "H4" ;}
        }
    }
}
