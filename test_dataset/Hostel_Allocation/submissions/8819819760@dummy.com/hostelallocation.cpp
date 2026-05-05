#include<iostream>

using std::cin; using std::cout; using std::endl;

int main(){
    char gen;
    char prog;
    int year;

cin >> gen >> prog >> year;

if(gen == 'F'){
    if(prog == 'M') {
        cout << "H2";
    }else if(prog == 'B') {cout << "H1";}

} else if(gen == 'M'){
    if(prog == 'M') {cout << "H5";}
    else if(prog == 'B'){
        if(year<= 2) {
            cout << "H3";
        } else if(year>2){
            cout << "H4";
        }
    }

}


}