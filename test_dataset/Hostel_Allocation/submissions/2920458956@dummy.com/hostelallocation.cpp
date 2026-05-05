#include<simplecpp>
main_program{
    char a,b; int x;
    cin>>a>>b>>x;
    if(a=='F'){
        if (b=='B'){cout<<"H1";}
        else if(b=='M'){cout<<"H2";}
    }else if(a=='M'){
        if (b=='B'&& x==1){cout<<"H3";}
        else if(b=='B'&&x==2){cout<<"H3";}
        else if (b=='B'&&x==3){cout<<"H4";}
        else if(b=='B'&&x==4){cout<<"H4";}
        else if(b=='M'){cout<<"H5";}
    }

}