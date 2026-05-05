#include<simplecpp>
main_program{
    char gender ,program;
    int year;
    cin>>gender>>program>>year;
    if(gender=='F'){if(program=='B'){cout<<"H1";}
                    else cout<<"H2";}
    else if(gender=='M'){if(program=='B'){if(year==1 || year==2){cout<<"H3";}
                                        else cout<<"H4";}
                    else cout<<"H5";}

}