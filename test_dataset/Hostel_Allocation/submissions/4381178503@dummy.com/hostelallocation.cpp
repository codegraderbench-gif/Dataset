#include <simplecpp>
main_program{
        char gender, course;
        int year;
        cin >> gender >> course >> year;
        if (gender=='F'){
                if (course=='B'){
                        cout<<"H1";
                }else if(course=='M'){
                        cout<<"H2";
                }
        }else if(gender=='M'){
                if (course=='B'){
                        if(year==1 || year==2){
                                cout<<"H3";
                        }else if(year==3 || year==4){
                                cout<<"H4";
                        }
                }else if(course=='M'){
                        cout<<"H5";
                }
        }
}