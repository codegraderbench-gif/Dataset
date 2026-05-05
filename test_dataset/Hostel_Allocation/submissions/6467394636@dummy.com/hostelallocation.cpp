#include<iostream>
using namespace std;
int main(void){
        char gender,degree; int year;
        cin>>gender>>degree>>year;
        if(gender=='F'){if(degree=='B'){cout<<"H1";}
                        if(degree=='M'){cout<<"H2";}}
        if(gender=='M'){if(degree=='B'){
                                       if(year==1||year==2)cout<<"H1";
                                       else cout<<"H4";}
                        if(degree=='M'){cout<<"H5";}}}
