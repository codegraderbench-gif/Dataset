#include <iostream>
using namespace std;

int main () {
        char gender,prog;
        cin >> gender >> prog;
        int year;
        cin >> year;
        if (gender=='F') {
                if(prog=='B') cout << "H1";
                else cout << "H2";
        }
        else {
                if (prog=='B'&& (year==1||year==2)) cout << "H3";
                else if (prog=='B' && (year==3||year==4)) cout << "H4";
                else cout<< "H5" ;
        }
}