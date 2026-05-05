#include<simplecpp>

main_program {
    char gender,programme;
    int year;
    cin>>gender>>programme>>year;

    if(gender=='F'&&programme=='B') cout<<"H1";
    if(gender=='F'&&programme=='M') cout<<"H2";
    if(gender=='M'&&programme=='B'&&year==1) cout<<"H3";
    if(gender=='M'&&programme=='B'&&year==2) cout<<"H3";
    if(gender=='M'&&programme=='B'&&year==3) cout<<"H4";
    if(gender=='M'&&programme=='B'&&year==4) cout<<"H4";
    if(gender=='M'&&programme=='M') cout<<"H5";
}