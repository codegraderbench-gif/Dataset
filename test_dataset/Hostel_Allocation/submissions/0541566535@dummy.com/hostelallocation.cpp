#include <simplecpp>

int main(){
    char gend, course, year;
    cin >> gend>> course>>year;
    cout<<'H';
    if(gend=='F'){
        if(course=='B') cout<<'1';
        else cout<<'2';

    }

    else{
        if(course=='M') cout<<'5';
        else {
            if(year<='2') cout<<'3';
            else cout<<'4';
        }
    }
}