#include <simplecpp>

int main () {
    char p1, p2;
    cin >> p1 >> p2;
    if (p1 == 'r') {
        if (p2 == 'r') cout << "T" << endl;
        else if (p2 == 'p') cout << "2" << endl;
        else if (p2 == 's') cout << "1" << endl; 
    }
    if (p1 == 'p') {
        if (p2 == 'r') cout << "1" << endl;
        else if (p2 == 'p') cout << "T" << endl;
        else if (p2 == 's') cout << "2" << endl; 
    }
    if (p1 == 's') {
        if (p2 == 'r') cout << "2" << endl;
        else if (p2 == 'p') cout << "1" << endl;
        else if (p2 == 's') cout << "T" << endl; 
    }
}