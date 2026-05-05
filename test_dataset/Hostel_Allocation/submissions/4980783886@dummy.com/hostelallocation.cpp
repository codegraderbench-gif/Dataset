#include <simplecpp>
main_program{
    char g; char p; int y;
    cin>>g>>p;
    cin>>y;
    if(g=='F'){
        if(p=='B'){cout<<"H1"<<endl;}
        else if(p=='M') {cout<<"H2"<<endl;}
            }
    else {
        if (p=='M'){cout<<"H5"<<endl;}
        else{if(y==1 || y==2){cout<<"H3"<<endl;}
        else{cout<<"H4"<<endl;}}
    }
    }        
