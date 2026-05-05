#include <simplecpp>


main_program{
    char gender;
    char programme;
    int year;
    cin >> gender >> programme >> year;

    if(gender == 'M'){
        if(programme == 'M'){
        cout << "H5";
        }else if(programme == 'B'){
            if(year == 1 || year == 2){
                cout << "H3";
            }else if(year == 3 || year == 4){
                cout << "H4";
            }
        }
    }else if(gender == 'F'){
        if(programme == 'B'){
            cout << "H1";
        }else if(programme == 'M'){
            cout << "H2";
        }
    }
}