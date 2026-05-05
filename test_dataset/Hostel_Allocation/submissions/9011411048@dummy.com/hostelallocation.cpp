#include<simplecpp>
main_program{
    int y;
    char g;
    char d;
    cin>>g>>d>>y;
    if(g=='F'&&d=='B'&&y==1|2|3|4){
        cout<<"H1";
    }
    else if(g=='F'&&d=='M'&&y==2|1|3){
        cout<<"H2";
    }
    else if(g=='M'&&d=='B'&&y==1|2){
        cout<<"H3";
    }
    else if(g=='M'&&d=='B'&&y==4|3){
        cout<<"H4";
    }
    else if(g=='M'&&d=='M'&&y==1|2|3){
        cout<<"H5";
    }

}