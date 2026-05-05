#include<simplecpp>
main_program{
    char g,c;
    int year;
    cin>>g>>c>>year;
    if(g=='F'){
        if(c=='B') cout<<"H1";
        else if(c=='M') cout<<"H2";
    }
    else if(g=='M'){
        if(c=='B' && (year==1||year==2)) cout<<"H3";
        else if(c=='B' && (year==3||year==4)) cout<<"H4";
        else cout<<"H5";
    }
}