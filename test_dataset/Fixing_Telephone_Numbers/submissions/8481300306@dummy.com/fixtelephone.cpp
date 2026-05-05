#include<simplecpp>
main_program{
    int m ,n;
    cin>>m>>n;
    int x=m+n;
    if (x<=0|| x>=9999){
        cout<<"invalid";
    }
    else if(x<1000){
        cout<<"invalid";
    }
    else if(2000<=x && x<3000){
        cout<<"invalid";
    }
    else if(6000<=x && x<7000){
        cout<<"invalid";
    }
    else if(9000<=x ){
        cout<<"invalid";
    }
    else if(1000<=x && x<2000){
        cout<<"2159"<<x;
    }
    else if(3000<=x && x<5000){
        cout<<"2159"<<x;
    }else if(5000<=x && x<6000){
        cout<<"2576"<<x;
    }
    else if(7000<=x && x<9000){
        cout<<"2576"<<x;
    }
}