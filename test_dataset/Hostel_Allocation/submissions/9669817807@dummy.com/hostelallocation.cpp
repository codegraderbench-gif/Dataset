#include <simplecpp>

main_program{
    char g, p;
    int year, h;
    cin >> g >> p >> year;
    if(g=='F'){
        if(p=='B')
            h = 1;
        else
            h = 2;
    }
    else{
        if(p=='B'){
            if(year==1 || year==2)
                h = 3;
            else
                h = 4;
        }
        else
            h = 5;
    }

    cout << "H" << h;
}