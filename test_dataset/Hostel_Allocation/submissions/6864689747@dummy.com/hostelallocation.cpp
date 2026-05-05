#include<simplecpp>
main_program{
    char gender,programme;int courseyear;int hostel;
    cin>>gender>>programme>>courseyear;
    if(gender=='F'&&programme=='B'){
        hostel=1;
    }else if(gender=='F'&&programme=='M'){
        hostel=2;
    }else if(gender=='M'&&programme=='B'&&(courseyear==1||courseyear==2)){
        hostel=3;
    }else if(gender=='M'&&programme=='B'&&(courseyear==3||courseyear==4)){
        hostel=4;
    }else if(gender=='M'&&programme=='M'){
        hostel=5;
    }
    cout<<"H"<<hostel;
    }
