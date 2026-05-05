#include<simplecpp>
main_program{
    char gender;
    cin>>gender;
    char programme;
    cin>>programme;
    int year;
    cin>>year;
    if(gender=='F' && programme=='B')
    cout<<"H1";
    else if(gender=='F' && programme=='M')
    cout<<"H2";
    else if(gender=='M' && programme=='B'){
        if(year==1||year==2)
        cout<<"H3";
        else if(year==3||year==4)cout<<"H4";
    }
    
    else if(gender=='M' && programme=='M')
    cout<<"H5";
    else{cout<<"invalid entry.ignoring";}
}