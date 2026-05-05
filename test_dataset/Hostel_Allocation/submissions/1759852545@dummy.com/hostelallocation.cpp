#include<simplecpp>
main_program{
    char program,gender;
    int year;
    cin>>program>>gender,year;
    if(gender=='F'){
        if(program=='B')
            cout<<'H1';
        else
            cout<<'H2';
    }
    else{    
        if(program=='B'){
            if(year==1||year==2)
                cout<<'H3';
            else
                cout<<'H4';
        }
        else
            cout<<'H5';

    }
}