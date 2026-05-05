#include <iostream>
using namespace std;

int main() {
    char gender, programme;
    int year;

    cin >> gender >> programme >> year;

    if (gender == 'M') {
        if (programme == 'B' && (year==1 || year==2)) cout << "H3";
        else if (programme == 'B' && (year==3 || year==4)) cout << "H4";
        else if (programme == 'M') cout << "H5";
    }

    else if (gender == 'F') {
        if (programme == 'B') cout << "H1";
        else if (programme == 'M') cout << "H2";
    }

    return 0;
}