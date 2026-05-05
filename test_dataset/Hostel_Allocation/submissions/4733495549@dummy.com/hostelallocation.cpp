#include<simplecpp>
main_program{
    char gender;
    cin>>gender;
    char course;
    cin>>course;
    int year;
    cin>>year;
    if(gender=='F' && course=='B'){
        cout<<"H1";
    }
        else if(gender=='F'&& course=='M'){
            cout<<"H2";
        }
        else if(gender=='M'&& course=='B'){
            if(year==1 || year==2) cout<<"H3";
            else cout<<"H4";
        }
        else if (gender=='M'&& course=='M'){
            cout<<"H5";
        }
    }
