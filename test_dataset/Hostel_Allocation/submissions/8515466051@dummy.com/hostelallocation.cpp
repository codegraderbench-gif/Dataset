#include<simplecpp>
main_program{
    char gen,deg ;
    int yr;
    cin>>gen>>deg>>yr ;
    if(gen=='F'){
        if(deg=='B')cout<<"H1";
        else cout<<"H2";
    }
    if(gen=='M'){
        if(deg=='B' && (yr==1 || yr==2))cout<<"H3";
        if(deg=='B' && (yr==3 || yr==4))cout<<"H4";
        if(deg=='M')cout<<"H5";
    }
}