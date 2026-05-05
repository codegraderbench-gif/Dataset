#include<simplecpp>
main_program{
    char gender,program;
    int n;
    cin>>gender>>program>>n;
    if(gender=='F'){
        if(program=='B' && n>0 && n<5){
            cout<<"H1";
        }
        if(program=='M' && n>0 && n<4){
            cout<<"H2";
        }
    }
    if(gender=='M'){
        if(program=='B'){
            if(n==1 || n==2){
                cout<<"H3";
            }
            if(n==3 || n==4){
                cout<<"H4";
            }
        }
        if(program=='M'){
            if(n==1 || n==2 || n==3){
                cout<<"H5";
            }
        }
    }
}