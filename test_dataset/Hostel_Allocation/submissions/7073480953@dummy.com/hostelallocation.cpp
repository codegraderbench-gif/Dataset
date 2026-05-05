#include <iostream>
using namespace std;

int main(){
    char gender, programme;
    int year;
    cin >> gender >> programme >> year;
    if(gender == 'F'){
        if(programme == 'B') cout << "H1";
        else if(programme == 'M') cout << "H2";
    }
    else if(gender == 'M'){
        if(programme == 'B'){
            if(year == 1 || year == 2) cout << "H3";
            else cout << "H4";
        }
        else cout << "H5";
    }
}

