#include<simplecpp>
main_program{
char gender;
cin>>gender;
char programme;
cin>>programme;
int year;cin>>year;
if(gender=='F'){
    if(programme=='B') cout<<"H1";
    if(programme=='M') cout<<"H2";
}if(gender=='M'){
    if(programme=='B'){ if( year==1||2) cout<<"H3";
    if(year==3||4) cout<<"H4";}
    if(programme=='M') cout<<"H5";
}}
