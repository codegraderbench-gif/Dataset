#include <simplecpp>

int main() {
    char gender, course;
    int year;

    cin >> gender >> course >> year;

    if (gender == 'F') {
        if (course == 'B') {
            cout << "H1\n";
        }
        else {
            cout << "H2\n";
        }
    }
    else {
        if (course == 'B') {
            if (year <= 2) {
                cout << "H3\n";
            }
            else {
                cout << "H4\n";
            }
        }
        else {
            cout << "H5\n";
        }
    }
}