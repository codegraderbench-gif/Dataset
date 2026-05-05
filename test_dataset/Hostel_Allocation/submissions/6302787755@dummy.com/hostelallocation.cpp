#include<simplecpp>
main_program{
    char gender,degree;
    int year;
    cin>>gender>>degree>>year;
    if(gender=='F'){
        if(degree=='B'){
            cout<<"H1";
        }
        else if(degree=='M'){
            cout<<"H2";
        }
        else {
            cout<<"Invalid degree, please enter B or M";
        }
    }
    else if(gender=='M'){
        if(degree=='B'){
            if(year<=2){
                cout<<"H3";
            }
            else{
                cout<<"H4";
            }
        }
        else if(degree=='M'){
            cout<<"H5";
        }
        else{
            cout<<"Invalid degree, please enter B or M";
        }
    }
    else{
        cout<<"Please enter F or M for gender";
    }
}