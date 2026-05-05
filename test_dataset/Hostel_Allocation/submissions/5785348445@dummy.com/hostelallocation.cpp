#include<simplecpp>
main_program{
    char gen;
    char prog;
    int year;
    cin>> gen>>prog>> year;
    if(gen=='F'){
        if(prog=='B'){
            cout<<"H1";
        }
        else if(prog=='M'){
            cout<<"H2";
        }
    }
    else if(gen=='M'){
        if(prog=='B'){
            if(year==1||year==2){
                cout<<"H3";
            }
            else if(year==3||year==4){
                cout<<"H4";
            }
        }
        else if(prog=='M'){
            cout<<"H5";
        }
    }

}