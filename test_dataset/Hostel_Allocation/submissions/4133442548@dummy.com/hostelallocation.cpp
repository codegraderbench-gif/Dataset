#include<iostream>
using namespace std;

int main(){
    char gender,prog;
    int year;
    cin >> gender >> prog >> year;
    if(gender == 'F'){
        if(prog == 'B'){
            cout << "H1";
        }
        else if(prog == 'M'){
            cout << "H2";
        }
    }
    else if(gender == 'M'){
        if(prog == 'B'){
            if(year == 1 || year == 2){
                cout << "H3";
            }
            else if(year == 3 || year == 4){
                cout << "H4";
            }
        }
        else if(prog == 'M'){
            cout << "H5";
        }
    }
    return 0;
}