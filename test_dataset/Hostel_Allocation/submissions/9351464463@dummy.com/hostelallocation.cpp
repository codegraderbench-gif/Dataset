#include<simplecpp>
main_program{
    char gender;
    char programme;
    int year;
    cin>>gender;
    cin>>programme;
    cin>>year;
    if(gender=='F'){
        if(programme=='B'){
            cout<<"H1";
        }
        else if(programme=='M'){
            cout<<"H2";
        }
    }
    else if(gender=='M'){
        if(programme=='B'){
            if(year==1||year==2){
                cout<<"H3";
            }else {
                cout<<"H4";
            }
        }else{
            cout<<"H5";
        }
    }
}