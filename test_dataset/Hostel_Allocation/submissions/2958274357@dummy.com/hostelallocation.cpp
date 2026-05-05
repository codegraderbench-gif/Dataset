#include<simplecpp>
int main() {
    char gender,programme;
    int year;
    cin >> gender >> programme >> year;
    if(gender == 'F') {
        if(programme == 'B') {cout << "H1" << endl;}
        else {cout << "H2" << endl;}
    }
    else {
        if(programme == 'B') {
            if(year == 1 || year == 2) {cout<< "H3" << endl;}
            else {cout<< "H4" << endl;}
        }
        else {cout << "H5" << endl;}
    }
    return 0;
}