#include<simplecpp>
main_program {
    int year;
    char gender,prog;
    cin>>gender>>prog>>year;
    if(gender=='F'&&prog=='B'){
        cout<<"H1"<<endl;}
    else if(gender=='F'&&prog=='M'){
        cout<<"H2"<<endl;}
    else if(gender=='M'&&prog=='B'){
        if(year<=2)
          cout<<"H3"<<endl;
        else if(year<=4)
            cout<<"H4"<<endl;
    }
    else {
        cout<<"H5"<<endl;
    }
}