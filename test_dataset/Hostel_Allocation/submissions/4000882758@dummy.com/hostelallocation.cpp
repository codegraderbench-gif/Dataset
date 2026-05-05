#include<simplecpp>
main_program{
    char gen,pro;
    int year;
    cin>>gen>>pro>>year;
    if(gen=='F'){
        if(pro=='B')cout<<"H1";
        else cout<<"H2";
    }
    else {
        if(pro=='B'){
            if(year==1 || year==2)cout<<"H3";
            else cout<<"H4";
        }
        else cout<<"H5";
    };
}