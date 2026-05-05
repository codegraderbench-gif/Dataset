#include <simplecpp>

int main(){
    int new1;
    int deb1;
    int opt1;
    int new2;
    int deb2;
    int opt2;

    cin >> new1 >> deb1 >> opt1 >> new2 >> deb2 >> opt2;

    if( (new1 && new2) && (deb1 || deb2) && (opt1 || opt2) ){
        cout << "compatible";
    }else{
        cout << "not compatible";
    }
}