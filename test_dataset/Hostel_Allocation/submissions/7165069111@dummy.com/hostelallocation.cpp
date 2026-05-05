#include <iostream>
using namespace std;

int main(){
    char gen, pro;
    short year;

    cin >> gen >> pro >> year;
    
    //we can add statements forcing appropriate
    //range of years but it is not mentioned 
    //what to do in case of invalid input
    //this programme assumes valid input\
    // (we would add && (year >=1) && (year <= 4))
    // in the if statements
    if( gen == 'F' && pro == 'B')
        cout << "H1";
    else if( gen == 'F' && pro == 'M')
        cout << "H2";
    else if( gen == 'M' && pro == 'B'){
        if(year == 1 || year == 2)
            cout << "H3";
        else if(year == 3 || year == 4)
            cout << "H4";
    }
    else if (gen == 'M' && pro == 'M')
        cout << "H5";
}