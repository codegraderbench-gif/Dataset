#include<simplecpp>
main_program{
    char g,c;
    int y;
    cin>>g>>c>>y;
    if(g=='F'){
        if(c=='B'){
            if(y>=1 && y<=4){
                cout<<"H1";
            }
        }else if(c=='M'){
            if(y>=1 && y<=3){
                cout<<"H2";
            }
        }
    }
    else if(g=='M'){
        if(c=='B'){
            if(y==1 || y==2){
                cout<<"H3";
            }
            else if(y==3 || y==4){
                cout<<"H4";
            }
        }
        else if(c=='M'){
            if(y>=1 && y<=3){
                cout<<"H5";
            }
        }
    }
}